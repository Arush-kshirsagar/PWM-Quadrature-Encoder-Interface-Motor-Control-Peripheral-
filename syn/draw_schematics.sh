#!/usr/bin/env bash
# Draws schematics of the design as SVG files (open them in a browser, zoom in).
# Needs: yosys (OSS CAD Suite) + netlistsvg  ->  npm install -g netlistsvg
# Run from the repo root:   bash syn/draw_schematics.sh
set -e

YOSYS=${YOSYS:-yosys}
LIB=${LIB:-syn/lib/sky130_fd_sc_hd__tt_025C_1v80.lib}
OUT=syn/out/pics
RTL="rtl/reg_bank.sv rtl/pwm_gen.sv rtl/debouncer.sv rtl/pos_dir_decoder.sv rtl/motor_ctrl_top.sv"
mkdir -p "$OUT"

# 1. Top level: the 4 blocks as boxes + the wiring between them
$YOSYS -q -p "
  read_slang $SLANG_OPTS --top motor_ctrl_top $RTL \
    --blackboxed-module reg_bank --blackboxed-module pwm_gen \
    --blackboxed-module debouncer --blackboxed-module pos_dir_decoder;
  hierarchy -top motor_ctrl_top; proc; opt; clean -purge;
  write_json $OUT/top.json"
netlistsvg $OUT/top.json -o $OUT/top.svg

# 2. One block mapped to real SKY130 cells: draw_block <module> <file> <name> [params]
draw_block () {
  $YOSYS -q -p "
    read_slang $SLANG_OPTS $4 --top $1 $2;
    read_liberty -lib $LIB;
    synth -top $1 -flatten;
    dfflibmap -liberty $LIB -dont_use *lpflow*;
    abc       -liberty $LIB -dont_use *lpflow*;
    opt_clean -purge;
    write_json $OUT/$3.json" > $OUT/$3.log 2>&1 || { echo "yosys failed, see $OUT/$3.log"; exit 1; }
  netlistsvg $OUT/$3.json -o $OUT/$3.svg
}

draw_block pos_dir_decoder rtl/pos_dir_decoder.sv decoder_w4  "-G WIDTH=4"   # small, readable
draw_block pos_dir_decoder rtl/pos_dir_decoder.sv decoder                    # real 16-bit
draw_block debouncer       rtl/debouncer.sv       debouncer_w4 "-G W=4"

# netlistsvg leaves the background transparent (viewers show a grey checkerboard):
# insert a white rectangle right after the opening <svg ...> tag
for f in $OUT/*.svg; do
  sed -i '0,/<svg[^>]*>/s//&<rect width="100%" height="100%" fill="white"\/>/' "$f"
done

rm -f $OUT/*.json $OUT/*.log
echo "Schematics written to $OUT/:"
ls $OUT
