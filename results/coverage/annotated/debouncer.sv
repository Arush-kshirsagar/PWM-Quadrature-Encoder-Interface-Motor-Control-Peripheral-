//      // verilator_coverage annotation
        // Quadrature input conditioner: 2-FF synchronizer + per-channel debounce.
        // A channel's clean output takes a new level only after the synchronized
        // input has differed from it for debounce_width consecutive clocks.
        // Any bounce back to the current clean level restarts the count.
        // debounce_width == 0 bypasses the filter (output follows the synchronizer).
        module debouncer #(
            parameter int W = 16
        ) (
 003157     input  logic         clk,
 000002     input  logic         rst_n,          // synchronous, active low
~000009     input  logic [W-1:0] debounce_width, // debounce window in clock cycles
 000273     input  logic         enc_a_raw,      // asynchronous encoder inputs
 000254     input  logic         enc_b_raw,
 000170     output logic         enc_a_clean,
 000165     output logic         enc_b_clean
        );
        
            // Index 0 = channel A, index 1 = channel B
 000273     logic [1:0]        raw, clean;
 000273     logic [1:0]        ff1, ff2;
~000418     logic [1:0][W-1:0] cnt;
        
            assign raw         = {enc_b_raw, enc_a_raw};
            assign enc_a_clean = clean[0];
            assign enc_b_clean = clean[1];
        
            // 2-FF synchronizers
 003157     always_ff @(posedge clk) begin
 003152         if (!rst_n) begin
 000005             ff1 <= '0;
 000005             ff2 <= '0;
 003152         end else begin
 003152             ff1 <= raw;
 003152             ff2 <= ff1;
                end
            end
        
            // Debounce counters (one per channel)
 001418     for (genvar i = 0; i < 2; i++) begin : g_ch
~000418         logic [W:0] cnt_next;                       // one extra bit: no overflow at max width
                assign cnt_next = {1'b0, cnt[i]} + 1'b1;
        
 006314         always_ff @(posedge clk) begin
 006304             if (!rst_n) begin
 000010                 cnt[i]   <= '0;
 000010                 clean[i] <= 1'b0;
 001418             end else if (debounce_width == '0) begin
 001418                 cnt[i]   <= '0;
 001418                 clean[i] <= ff2[i];
 003161             end else if (ff2[i] == clean[i]) begin
 003161                 cnt[i]   <= '0;
 001316             end else if (cnt_next >= {1'b0, debounce_width}) begin
 000409                 cnt[i]   <= '0;
 000409                 clean[i] <= ff2[i];
 001316             end else begin
 001316                 cnt[i]   <= cnt_next[W-1:0];
                    end
                end
            end
        
        endmodule
        
