VERILATOR ?= verilator
VCOV      ?= verilator_coverage
YOSYS     ?= yosys
VFLAGS    := --binary --timing --assert --trace -j 0
VWARN     := -Wno-TIMESCALEMOD -Wno-DECLFILENAME -Wno-WIDTHEXPAND

ifeq ($(COV),1)
VFLAGS += --coverage
endif

BUILD_DIR := build

TOP_RTL := rtl/reg_bank.sv rtl/pwm_gen.sv rtl/debouncer.sv \
           rtl/pos_dir_decoder.sv rtl/motor_ctrl_top.sv

.PHONY: all lint pos_dir debouncer reg_bank pwm_gen top cov synth synth_asic clean

all: pos_dir debouncer reg_bank pwm_gen top

lint:
	$(VERILATOR) --lint-only -Wall $(VWARN) rtl/pos_dir_decoder.sv
	$(VERILATOR) --lint-only -Wall $(VWARN) rtl/debouncer.sv
	$(VERILATOR) --lint-only -Wall $(VWARN) rtl/reg_bank.sv
	$(VERILATOR) --lint-only -Wall $(VWARN) rtl/pwm_gen.sv
	$(VERILATOR) --lint-only -Wall $(VWARN) $(TOP_RTL) --top motor_ctrl_top

pos_dir:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) rtl/pos_dir_decoder.sv tb/tb_pos_dir_decoder.sv \
		--top tb_pos_dir_decoder -Mdir $(BUILD_DIR)/obj_pos_dir
	./$(BUILD_DIR)/obj_pos_dir/Vtb_pos_dir_decoder

debouncer:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) rtl/debouncer.sv tb/tb_debouncer.sv \
		--top tb_debouncer -Mdir $(BUILD_DIR)/obj_debouncer
	./$(BUILD_DIR)/obj_debouncer/Vtb_debouncer

reg_bank:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) rtl/reg_bank.sv tb/tb_reg_bank.sv \
		--top tb_reg_bank -Mdir $(BUILD_DIR)/obj_reg_bank
	./$(BUILD_DIR)/obj_reg_bank/Vtb_reg_bank

pwm_gen:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) rtl/pwm_gen.sv tb/tb_pwm_gen.sv \
		--top tb_pwm_gen -Mdir $(BUILD_DIR)/obj_pwm_gen
	./$(BUILD_DIR)/obj_pwm_gen/Vtb_pwm_gen

top:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) $(TOP_RTL) tb/tb_motor_ctrl_top_smoke.sv \
		--top tb_motor_ctrl_top_smoke -Mdir $(BUILD_DIR)/obj_top
	./$(BUILD_DIR)/obj_top/Vtb_motor_ctrl_top_smoke

cov:
	$(MAKE) COV=1 pos_dir    && mv coverage.dat $(BUILD_DIR)/cov_pos_dir.dat
	$(MAKE) COV=1 debouncer  && mv coverage.dat $(BUILD_DIR)/cov_debouncer.dat
	$(MAKE) COV=1 reg_bank   && mv coverage.dat $(BUILD_DIR)/cov_reg_bank.dat
	$(MAKE) COV=1 pwm_gen    && mv coverage.dat $(BUILD_DIR)/cov_pwm_gen.dat
	$(VCOV) --write $(BUILD_DIR)/cov_merged.dat \
		$(BUILD_DIR)/cov_pos_dir.dat $(BUILD_DIR)/cov_debouncer.dat \
		$(BUILD_DIR)/cov_reg_bank.dat $(BUILD_DIR)/cov_pwm_gen.dat
	$(VCOV) --annotate $(BUILD_DIR)/cov_annotated --annotate-min 1 $(BUILD_DIR)/cov_merged.dat
	@echo "Annotated coverage reports written to $(BUILD_DIR)/cov_annotated/"

synth:
	@mkdir -p syn/out
	$(YOSYS) -s syn/synth_generic.ys -l syn/out/synth_generic.log

synth_asic:
	@mkdir -p syn/out
	$(YOSYS) -s syn/synth_asic.ys -l syn/out/synth_asic.log

clean:
	rm -rf $(BUILD_DIR) *.vcd coverage.dat

top_full:
	@mkdir -p $(BUILD_DIR)
	$(VERILATOR) $(VFLAGS) $(VWARN) $(TOP_RTL) tb/tb_motor_ctrl_top.sv \
		--top tb_motor_ctrl_top -Mdir $(BUILD_DIR)/obj_top_full
	./$(BUILD_DIR)/obj_top_full/Vtb_motor_ctrl_top
