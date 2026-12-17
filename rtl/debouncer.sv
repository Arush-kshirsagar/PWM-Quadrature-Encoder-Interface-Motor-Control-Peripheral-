// Quadrature input conditioner: 2-FF synchronizer + per-channel debounce.
// A channel's clean output takes a new level only after the synchronized
// input has differed from it for debounce_width consecutive clocks.
// Any bounce back to the current clean level restarts the count.
// debounce_width == 0 bypasses the filter (output follows the synchronizer).
module debouncer #(
    parameter int W = 16
) (
    input  logic         clk,
    input  logic         rst_n,          // synchronous, active low
    input  logic [W-1:0] debounce_width, // debounce window in clock cycles
    input  logic         enc_a_raw,      // asynchronous encoder inputs
    input  logic         enc_b_raw,
    output logic         enc_a_clean,
    output logic         enc_b_clean
);

    // Index 0 = channel A, index 1 = channel B
    logic [1:0]        raw, clean;
    logic [1:0]        ff1, ff2;
    logic [1:0][W-1:0] cnt;

    assign raw         = {enc_b_raw, enc_a_raw};
    assign enc_a_clean = clean[0];
    assign enc_b_clean = clean[1];

    // 2-FF synchronizers
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            ff1 <= '0;
            ff2 <= '0;
        end else begin
            ff1 <= raw;
            ff2 <= ff1;
        end
    end

    // Debounce counters (one per channel)
    for (genvar i = 0; i < 2; i++) begin : g_ch
        logic [W:0] cnt_next;                       // one extra bit: no overflow at max width
        assign cnt_next = {1'b0, cnt[i]} + 1'b1;

        always_ff @(posedge clk) begin
            if (!rst_n) begin
                cnt[i]   <= '0;
                clean[i] <= 1'b0;
            end else if (debounce_width == '0) begin
                cnt[i]   <= '0;
                clean[i] <= ff2[i];
            end else if (ff2[i] == clean[i]) begin
                cnt[i]   <= '0;
            end else if (cnt_next >= {1'b0, debounce_width}) begin
                cnt[i]   <= '0;
                clean[i] <= ff2[i];
            end else begin
                cnt[i]   <= cnt_next[W-1:0];
            end
        end
    end

endmodule
