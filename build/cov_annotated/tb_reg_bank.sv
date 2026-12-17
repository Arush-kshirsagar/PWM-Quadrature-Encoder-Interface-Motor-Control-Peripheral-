//      // verilator_coverage annotation
        `timescale 1ns/1ps
        module tb_reg_bank;
 001301     logic clk = 0, rst_n = 0;
 000430     logic psel = 0, penable = 0, pwrite = 0;
~000113     logic [5:0]  paddr = 0;
 000058     logic [15:0] pwdata = 0, prdata;
~000001     logic pready;
~000001     logic signed [15:0] qei_position = 0;
~000002     logic qei_direction = 0, qei_error = 0;
 000002     logic pwm_en, qei_en, pos_clear;
 000014     logic [15:0] period, deadtime, debounce;
 000012     logic [15:0] duty [2:0];
 000001     int errors = 0, checks = 0, clr_cycles = 0;
        
            reg_bank dut (
                .clk, .rst_n, .psel, .penable, .pwrite, .paddr, .pwdata, .prdata, .pready,
                .QEI_POSITION(qei_position), .qei_direction, .qei_error,
                .pwm_en, .qei_en, .pos_clear,
                .PWM_PERIOD(period), .PWM_DEADTIME(deadtime),
                .QEI_DEBOUNCE(debounce), .PWM_DUTY(duty));
        
 002602     always #5 clk = ~clk;
 001301     always @(posedge clk) if (pos_clear) clr_cycles++;
        
 000232     task automatic check(input string name, input logic [15:0] got, exp);
 000232         checks++;
~000232         if (got !== exp) begin
%000000             errors++;
%000000             $display("FAIL %s: got %h, expected %h (t=%0t)", name, got, exp, $time);
                end
            endtask
        
            // Signals change on negedge, so the DUT samples stable values on posedge.
            // hw_err raises qei_error during the access phase (collision test).
 000208     task automatic apb_write(input logic [5:0] a, input logic [15:0] d, input bit hw_err = 0);
 000208         @(negedge clk); psel = 1; penable = 0; pwrite = 1; paddr = a; pwdata = d;
 000208         @(negedge clk); penable = 1; qei_error = hw_err;
 000208         @(negedge clk); psel = 0; penable = 0; qei_error = 0;
            endtask
        
 000221     task automatic apb_read_check(input string name, input logic [5:0] a, input logic [15:0] exp);
 000221         @(negedge clk); psel = 1; penable = 0; pwrite = 0; paddr = a;
 000221         @(negedge clk); penable = 1;
 000221         @(posedge clk); check(name, prdata, exp);   // value seen by the master
 000221         @(negedge clk); psel = 0; penable = 0;
            endtask
        
 000001     initial begin
 000001         $dumpfile("reg_bank.vcd");
 000001         $dumpvars(0, tb_reg_bank);
            end
        
 000001     initial begin
 000001         logic [15:0] model [1:6];
 000001         logic [15:0] d;
 000001         int a;
        
 000003         repeat (3) @(negedge clk);
 000001         rst_n = 1;
        
                // 1. Reset values (every offset reads 0)
 000009         for (int i = 0; i <= 8; i++) apb_read_check("reset", 6'(i*4), 16'h0);
 000001         check("pready", 16'(pready), 16'h1);
        
                // 2. Random write/read of the 16-bit R/W registers (0x04..0x18)
 000006         foreach (model[i]) model[i] = 0;
 000200         repeat (200) begin
 000200             a = $urandom_range(6, 1);
 000200             d = 16'($urandom);
 000200             apb_write(6'(a*4), d);
 000200             model[a] = d;
 000200             a = $urandom_range(6, 1);
 000200             apb_read_check("rw", 6'(a*4), model[a]);
                end
 000001         check("out period",   period,   model[1]);
 000001         check("out deadtime", deadtime, model[2]);
 000001         check("out duty0",    duty[0],  model[3]);
 000001         check("out duty1",    duty[1],  model[4]);
 000001         check("out duty2",    duty[2],  model[5]);
 000001         check("out debounce", debounce, model[6]);
        
                // 3. CTRL bits and pos_clear pulse
 000001         apb_write(6'h00, 16'h0001);
 000001         check("pwm_en", 16'({qei_en, pwm_en}), 16'h1);
 000001         apb_write(6'h00, 16'h0002);
 000001         check("qei_en", 16'({qei_en, pwm_en}), 16'h2);
 000001         clr_cycles = 0;
 000001         apb_write(6'h00, 16'hFFFF);
 000002         repeat (2) @(negedge clk);
 000001         check("pos_clear width", 16'(clr_cycles), 16'h1);
 000001         apb_read_check("ctrl readback", 6'h00, 16'h0003);
        
                // 4. Position is signed, read-only
 000001         qei_position = -16'sd5;
 000001         apb_read_check("pos -5", 6'h1C, 16'hFFFB);
 000001         apb_write(6'h1C, 16'h1234);
 000001         apb_read_check("pos RO", 6'h1C, 16'hFFFB);
        
                // 5. Status: direction and sticky error
 000001         qei_direction = 1;
 000001         apb_read_check("direction", 6'h20, 16'h0001);
 000001         @(negedge clk) qei_error = 1;
 000001         @(negedge clk) qei_error = 0;
 000003         repeat (3) @(negedge clk);
 000001         apb_read_check("error sticky", 6'h20, 16'h0003);
 000001         apb_write(6'h20, 16'h0001);                  // bit1 = 0: no clear
 000001         apb_read_check("write 0 keeps", 6'h20, 16'h0003);
 000001         apb_write(6'h20, 16'h0002);
 000001         apb_read_check("W1C", 6'h20, 16'h0001);
 000001         apb_write(6'h20, 16'h0002, 1);               // set and clear together
 000001         apb_read_check("set wins", 6'h20, 16'h0003);
        
                // 6. Unmapped address
 000001         apb_write(6'h24, 16'hDEAD);
 000001         apb_read_check("unmapped", 6'h24, 16'h0);
 000001         apb_read_check("period intact", 6'h04, model[1]);
        
                // 7. Setup phase alone must not write
 000001         @(negedge clk); psel = 1; penable = 0; pwrite = 1; paddr = 6'h04; pwdata = ~model[1];
 000001         @(negedge clk); psel = 0;
 000001         check("setup no write", period, model[1]);
        
                // 8. Reset after use
 000001         rst_n = 0;
 000002         repeat (2) @(negedge clk);
 000001         rst_n = 1;
 000001         apb_read_check("re-reset period", 6'h04, 16'h0);
 000001         apb_read_check("re-reset status", 6'h20, 16'h0001); // direction is an input
        
 000001         $display("%0d checks, %0d failures", checks, errors);
~000001         if (errors == 0) $display("TEST PASSED"); else $display("TEST FAILED");
 000001         $finish;
            end
        
%000000     initial begin #100000; $display("TIMEOUT"); $finish; end
        endmodule
