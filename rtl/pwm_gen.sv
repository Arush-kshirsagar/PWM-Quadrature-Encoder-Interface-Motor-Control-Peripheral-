// Edge-aligned PWM with dead-time insertion.
// Both outputs are low for max(deadtime,1) clocks at every raw edge.
module pwm_gen #(
    parameter int N_CH = 3,
    parameter int W    = 16
) (
    input  logic                   clk,
    input  logic                   rst_n,     // synchronous, active low
    input  logic                   en,
    input  logic [W-1:0]           period,    // PWM period = period+1 clocks
    input  logic [W-1:0]           deadtime,
    input  logic [N_CH-1:0][W-1:0] duty,
    output logic [N_CH-1:0]        pwm_h,
    output logic [N_CH-1:0]        pwm_l
);
    logic [W-1:0]           counter;
    logic [W-1:0]           period_s, deadtime_s;   // shadow registers
    logic [N_CH-1:0][W-1:0] duty_s;
    logic [W-1:0]           dt_load;
    logic                   wrap;

    assign wrap    = (counter >= period_s);
    assign dt_load = (deadtime_s == '0) ? '0 : deadtime_s - 1'b1;

    // New settings take effect only at a period boundary (or while disabled)
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            period_s   <= '0;
            deadtime_s <= '0;
            duty_s     <= '0;
        end
        else if (!en || wrap) begin
            period_s   <= period;
            deadtime_s <= deadtime;
            duty_s     <= duty;
        end
    end

    // Shared counter keeps all channels aligned
    always_ff @(posedge clk) begin
        if (!rst_n || !en || wrap) counter <= '0;
        else                       counter <= counter + 1'b1;
    end

    for (genvar i = 0; i < N_CH; i++) begin : g_ch
        logic         raw, raw_d;
        logic [W-1:0] dead_cnt;

        assign raw = en && (counter < duty_s[i]);

        always_ff @(posedge clk) begin
            if (!rst_n) begin
                raw_d    <= 1'b0;
                dead_cnt <= '0;
                pwm_h[i] <= 1'b0;
                pwm_l[i] <= 1'b0;
            end
            else begin
                raw_d <= raw;

                if (!en || (raw != raw_d)) begin
                    dead_cnt <= dt_load;
                    pwm_h[i] <= 1'b0;
                    pwm_l[i] <= 1'b0;
                end
                else if (dead_cnt != '0) begin
                    dead_cnt <= dead_cnt - 1'b1;
                    pwm_h[i] <= 1'b0;
                    pwm_l[i] <= 1'b0;
                end
                else begin
                    pwm_h[i] <= raw;
                    pwm_l[i] <= ~raw;
                end
            end
        end
    end
endmodule
