//      // verilator_coverage annotation
        // Edge-aligned PWM with dead-time insertion.
        // Both outputs are low for max(deadtime,1) clocks at every raw edge.
        module pwm_gen #(
            parameter int N_CH = 3,
            parameter int W    = 16
        ) (
 032135     input  logic                   clk,
~000001     input  logic                   rst_n,     // synchronous, active low
 000231     input  logic                   en,
~000186     input  logic [W-1:0]           period,    // PWM period = period+1 clocks
~000055     input  logic [W-1:0]           deadtime,
~000189     input  logic [N_CH-1:0][W-1:0] duty,
 000745     output logic [N_CH-1:0]        pwm_h,
 000711     output logic [N_CH-1:0]        pwm_l
        );
~014821     logic [W-1:0]           counter;
~000136     logic [W-1:0]           period_s, deadtime_s;   // shadow registers
~000133     logic [N_CH-1:0][W-1:0] duty_s;
~000054     logic [W-1:0]           dt_load;
 000937     logic                   wrap;
        
            assign wrap    = (counter >= period_s);
 027574     assign dt_load = (deadtime_s == '0) ? '0 : deadtime_s - 1'b1;
        
            // New settings take effect only at a period boundary (or while disabled)
 032135     always_ff @(posedge clk) begin
 032131         if (!rst_n) begin
 000004             period_s   <= '0;
 000004             deadtime_s <= '0;
 000004             duty_s     <= '0;
                end
 028964         else if (!en || wrap) begin
 003167             period_s   <= period;
 003167             deadtime_s <= deadtime;
 003167             duty_s     <= duty;
                end
            end
        
            // Shared counter keeps all channels aligned
 032135     always_ff @(posedge clk) begin
 028964         if (!rst_n || !en || wrap) counter <= '0;
 028964         else                       counter <= counter + 1'b1;
            end
        
 075658     for (genvar i = 0; i < N_CH; i++) begin : g_ch
 001037         logic         raw, raw_d;
~001826         logic [W-1:0] dead_cnt;
        
 047655         assign raw = en && (counter < duty_s[i]);
        
 096405         always_ff @(posedge clk) begin
 096393             if (!rst_n) begin
 000012                 raw_d    <= 1'b0;
 000012                 dead_cnt <= '0;
 000012                 pwm_h[i] <= 1'b0;
 000012                 pwm_l[i] <= 1'b0;
                    end
 096393             else begin
 096393                 raw_d <= raw;
        
 084247                 if (!en || (raw != raw_d)) begin
 012146                     dead_cnt <= dt_load;
 012146                     pwm_h[i] <= 1'b0;
 012146                     pwm_l[i] <= 1'b0;
                        end
 075658                 else if (dead_cnt != '0) begin
 008589                     dead_cnt <= dead_cnt - 1'b1;
 008589                     pwm_h[i] <= 1'b0;
 008589                     pwm_l[i] <= 1'b0;
                        end
 075658                 else begin
 075658                     pwm_h[i] <= raw;
 075658                     pwm_l[i] <= ~raw;
                        end
                    end
                end
            end
        endmodule
        
