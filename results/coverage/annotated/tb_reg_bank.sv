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
 001301 
            // =========================================================
 000232     // MEMBER 4: APB ASSERTIONS
 000232     // =========================================================
~000232 
%000000     logic setup_q;
%000000     logic [5:0] setup_addr_q;
            logic setup_write_q;
            logic [15:0] setup_wdata_q;
        
            // Remember the previous APB SETUP phase
            always_ff @(posedge clk) begin
 000208         if (!rst_n) begin
 000208             setup_q       <= 1'b0;
 000208             setup_addr_q  <= '0;
 000208             setup_write_q <= 1'b0;
                    setup_wdata_q <= '0;
                end
 000221         else begin
 000221             setup_q       <= psel && !penable;
 000221             setup_addr_q  <= paddr;
 000221             setup_write_q <= pwrite;
 000221             setup_wdata_q <= pwdata;
                end
            end
 000001 
 000001     // PREADY must always be HIGH for this zero-wait slave
 000001     a_pready_high: assert property (
                @(posedge clk) disable iff (!rst_n)
                pready
 000001     );
 000001 
 000001     // Every ACCESS phase must follow a matching SETUP phase
 000001     a_access_after_setup: assert property (
                @(posedge clk) disable iff (!rst_n)
 000003         (psel && penable) |->
 000001         (setup_q &&
                 paddr == setup_addr_q &&
                 pwrite == setup_write_q &&
 000009          (!pwrite || pwdata == setup_wdata_q))
 000001     );
        
            // Position-clear must be a one-clock pulse
 000006     a_pos_clear_one_cycle: assert property (
 000200         @(posedge clk) disable iff (!rst_n)
 000200         pos_clear |=> !pos_clear
 000200     );
 000200 
 000200     // SETUP phase alone must not generate position-clear
 000200     a_no_clear_in_setup: assert property (
 000200         @(posedge clk) disable iff (!rst_n)
                (psel && !penable && pwrite && paddr == 6'h00)
 000001         |-> !pos_clear
 000001     );
 000001 
 000001     // =========================================================
 000001     // MEMBER 4: STICKY ERROR FLAG ASSERTIONS
 000001     // =========================================================
        
            // Hardware error must set the sticky flag
 000001     a_hw_error_sets_flag: assert property (
 000001         @(posedge clk) disable iff (!rst_n)
 000001         qei_error |=> dut.error_flag
 000001     );
 000001 
 000001     // Software W1C must clear the flag when hardware is not
 000002     // simultaneously reporting a new error
 000001     a_w1c_clears_flag: assert property (
 000001         @(posedge clk) disable iff (!rst_n)
                (psel && penable && pwrite &&
                 paddr == 6'h20 && pwdata[1] && !qei_error)
 000001         |=> !dut.error_flag
 000001     );
 000001 
 000001     // Hardware error must win over simultaneous software clear
            a_hw_set_priority: assert property (
                @(posedge clk) disable iff (!rst_n)
 000001         (psel && penable && pwrite &&
 000001          paddr == 6'h20 && pwdata[1] && qei_error)
 000001         |=> dut.error_flag
 000001     );
 000003 
 000001     // =========================================================
 000001     // MEMBER 4: REGISTER BANK FUNCTIONAL COVERAGE
 000001     // =========================================================
 000001 
 000001     // Register writes
 000001     c_wr_ctrl: cover property (
 000001         @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h00
            );
 000001 
 000001     c_wr_period: cover property (
 000001         @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h04
            );
 000001 
 000001     c_wr_deadtime: cover property (
 000001         @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h08
            );
 000001 
 000002     c_wr_duty0: cover property (
 000001         @(posedge clk) disable iff (!rst_n)
 000001         psel && penable && pwrite && paddr == 6'h0C
 000001     );
        
 000001     c_wr_duty1: cover property (
~000001         @(posedge clk) disable iff (!rst_n)
 000001         psel && penable && pwrite && paddr == 6'h10
            );
        
%000000     c_wr_duty2: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h14
            );
        
            c_wr_debounce: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h18
            );
        
            // Register reads: APB SETUP phase
            c_rd_position: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h1C
            );
        
            c_rd_status: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h20
            );
        
            // Additional read coverage for all mapped registers
        
            c_rd_ctrl: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h00
            );
        
            c_rd_period: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h04
            );
        
            c_rd_deadtime: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h08
            );
        
            c_rd_duty0: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h0C
            );
        
            c_rd_duty1: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h10
            );
        
            c_rd_duty2: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h14
            );
        
            c_rd_debounce: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h18
            );
        
            // Special operations
            c_position_clear: cover property (
                @(posedge clk) disable iff (!rst_n)
                pos_clear
            );
        
            c_hardware_error: cover property (
                @(posedge clk) disable iff (!rst_n)
                qei_error
            );
        
            c_w1c_clear: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite &&
                paddr == 6'h20 && pwdata[1] && !qei_error
            );
        
            c_error_clear_collision: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite &&
                paddr == 6'h20 && pwdata[1] && qei_error
            );
        
            c_unmapped_write: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && penable && pwrite && paddr == 6'h24
            );
        
            c_unmapped_read: cover property (
                @(posedge clk) disable iff (!rst_n)
                psel && !penable && !pwrite && paddr == 6'h24
            );
        
        
            always @(posedge clk) if (pos_clear) clr_cycles++;
        
            task automatic check(input string name, input logic [15:0] got, exp);
                checks++;
                if (got !== exp) begin
                    errors++;
                    $display("FAIL %s: got %h, expected %h (t=%0t)", name, got, exp, $time);
                end
            endtask
        
            // Signals change on negedge, so the DUT samples stable values on posedge.
            // hw_err raises qei_error during the access phase (collision test).
            task automatic apb_write(input logic [5:0] a, input logic [15:0] d, input bit hw_err = 0);
                @(negedge clk); psel = 1; penable = 0; pwrite = 1; paddr = a; pwdata = d;
                @(negedge clk); penable = 1; qei_error = hw_err;
                @(negedge clk); psel = 0; penable = 0; qei_error = 0;
            endtask
        
            task automatic apb_read_check(input string name, input logic [5:0] a, input logic [15:0] exp);
                @(negedge clk); psel = 1; penable = 0; pwrite = 0; paddr = a;
                @(negedge clk); penable = 1;
                @(posedge clk); check(name, prdata, exp);   // value seen by the master
                @(negedge clk); psel = 0; penable = 0;
            endtask
        
            initial begin
                $dumpfile("reg_bank.vcd");
                $dumpvars(0, tb_reg_bank);
            end
        
            initial begin
                logic [15:0] model [1:6];
                logic [15:0] d;
                int a;
        
                repeat (3) @(negedge clk);
                rst_n = 1;
        
                // 1. Reset values (every offset reads 0)
                for (int i = 0; i <= 8; i++) apb_read_check("reset", 6'(i*4), 16'h0);
                check("pready", 16'(pready), 16'h1);
        
                // 2. Random write/read of the 16-bit R/W registers (0x04..0x18)
                foreach (model[i]) model[i] = 0;
                repeat (200) begin
                    a = $urandom_range(6, 1);
                    d = 16'($urandom);
                    apb_write(6'(a*4), d);
                    model[a] = d;
                    a = $urandom_range(6, 1);
                    apb_read_check("rw", 6'(a*4), model[a]);
                end
                check("out period",   period,   model[1]);
                check("out deadtime", deadtime, model[2]);
                check("out duty0",    duty[0],  model[3]);
                check("out duty1",    duty[1],  model[4]);
                check("out duty2",    duty[2],  model[5]);
                check("out debounce", debounce, model[6]);
        
                // 3. CTRL bits and pos_clear pulse
                apb_write(6'h00, 16'h0001);
                check("pwm_en", 16'({qei_en, pwm_en}), 16'h1);
                apb_write(6'h00, 16'h0002);
                check("qei_en", 16'({qei_en, pwm_en}), 16'h2);
                clr_cycles = 0;
                apb_write(6'h00, 16'hFFFF);
                repeat (2) @(negedge clk);
                check("pos_clear width", 16'(clr_cycles), 16'h1);
                apb_read_check("ctrl readback", 6'h00, 16'h0003);
        
                // 4. Position is signed, read-only
                qei_position = -16'sd5;
                apb_read_check("pos -5", 6'h1C, 16'hFFFB);
                apb_write(6'h1C, 16'h1234);
                apb_read_check("pos RO", 6'h1C, 16'hFFFB);
        
                // 5. Status: direction and sticky error
                qei_direction = 1;
                apb_read_check("direction", 6'h20, 16'h0001);
                @(negedge clk) qei_error = 1;
                @(negedge clk) qei_error = 0;
                repeat (3) @(negedge clk);
                apb_read_check("error sticky", 6'h20, 16'h0003);
                apb_write(6'h20, 16'h0001);                  // bit1 = 0: no clear
                apb_read_check("write 0 keeps", 6'h20, 16'h0003);
                apb_write(6'h20, 16'h0002);
                apb_read_check("W1C", 6'h20, 16'h0001);
                apb_write(6'h20, 16'h0002, 1);               // set and clear together
                apb_read_check("set wins", 6'h20, 16'h0003);
        
                // 6. Unmapped address
                apb_write(6'h24, 16'hDEAD);
                apb_read_check("unmapped", 6'h24, 16'h0);
                apb_read_check("period intact", 6'h04, model[1]);
        
                // 7. Setup phase alone must not write
                @(negedge clk); psel = 1; penable = 0; pwrite = 1; paddr = 6'h04; pwdata = ~model[1];
                @(negedge clk); psel = 0;
                check("setup no write", period, model[1]);
        
                // 8. Reset after use
                rst_n = 0;
                repeat (2) @(negedge clk);
                rst_n = 1;
                apb_read_check("re-reset period", 6'h04, 16'h0);
                apb_read_check("re-reset status", 6'h20, 16'h0001); // direction is an input
        
                $display("%0d checks, %0d failures", checks, errors);
                if (errors == 0) $display("TEST PASSED"); else $display("TEST FAILED");
                $finish;
            end
        
            initial begin #100000; $display("TIMEOUT"); $finish; end
        endmodule
