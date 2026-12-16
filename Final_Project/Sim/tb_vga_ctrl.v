`timescale 1ns/1ns

module tb_vga_ctrl;

reg vga_clk;
reg sys_rst_n;
reg [15:0] pix_data;

wire [9:0] pix_x;
wire [9:0] pix_y;
wire pix_valid;
wire frame_tick;
wire hsync;
wire vsync;
wire [15:0] rgb;

integer clk_cnt;
integer hsync_hi;
integer vsync_hi;
integer hsync_rise;
integer vsync_rise;
integer pix_cnt;
integer blank_err;
integer active_err;
integer fail_cnt;
reg measuring;

vga_ctrl uut(
    .vga_clk (vga_clk),
    .sys_rst_n (sys_rst_n),
    .pix_data (pix_data),
    .pix_x (pix_x),
    .pix_y (pix_y),
    .pix_valid (pix_valid),
    .frame_tick (frame_tick),
    .hsync (hsync),
    .vsync (vsync),
    .rgb (rgb)
);

initial vga_clk=1'b0;
always #20 vga_clk=~vga_clk;

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        pix_data<=16'h0000;
    else if (pix_valid)
        pix_data<=16'h5A5A;
    else
        pix_data<=16'h0000;
end

always @(posedge hsync) begin
    if (measuring)
        hsync_rise=hsync_rise+1;
end

always @(posedge vsync) begin
    if (measuring)
        vsync_rise=vsync_rise+1;
end

always @(negedge vga_clk) begin
    if (measuring) begin
        clk_cnt=clk_cnt+1;
        if (hsync) hsync_hi=hsync_hi+1;
        if (vsync) vsync_hi=vsync_hi+1;
        if (pix_valid) pix_cnt=pix_cnt+1;

        if (!uut.rv&&rgb!==16'h0000)
            blank_err=blank_err+1;
        if (uut.rv&&rgb!==16'h5A5A)
            active_err=active_err+1;
    end
end

initial begin
    $dumpfile("tb_vga_ctrl.vcd");
    $dumpvars(0, tb_vga_ctrl);

    sys_rst_n=1'b0;
    measuring=1'b0;
    clk_cnt=0;
    hsync_hi=0;
    vsync_hi=0;
    hsync_rise=0;
    vsync_rise=0;
    pix_cnt=0;
    blank_err=0;
    active_err=0;
    fail_cnt=0;

    #100;
    sys_rst_n=1'b1;

    wait (frame_tick==1'b1);
    @(posedge vga_clk);
    measuring=1'b1;

    @(negedge vga_clk);
    wait (frame_tick==1'b1);
    @(posedge vga_clk);
    measuring=1'b0;

    if (clk_cnt==420000)
        $display("[PASS] T1: Frame clocks = %0d (800 x 525)", clk_cnt);
    else begin
        $display("[FAIL] T1: Expected 420000 clocks, got %0d", clk_cnt);
        fail_cnt=fail_cnt+1;
    end

    if (hsync_rise==525&&hsync_hi==50400)
        $display("[PASS] T2: HSYNC OK (525 pulses, 96 clks each)");
    else begin
        $display("[FAIL] T2: HSYNC mismatch (rise=%0d, hi=%0d)", hsync_rise, hsync_hi);
        fail_cnt=fail_cnt+1;
    end

    if (vsync_rise==1&&vsync_hi==1600)
        $display("[PASS] T3: VSYNC OK (1 pulse, 1600 clks = 2 lines)");
    else begin
        $display("[FAIL] T3: VSYNC mismatch (rise=%0d, hi=%0d)", vsync_rise, vsync_hi);
        fail_cnt=fail_cnt+1;
    end

    if (pix_cnt==307200)
        $display("[PASS] T4: Valid pixels = %0d (640 x 480)", pix_cnt);
    else begin
        $display("[FAIL] T4: Expected 307200 valid pixels, got %0d", pix_cnt);
        fail_cnt=fail_cnt+1;
    end

    if (blank_err==0&&active_err==0)
        $display("[PASS] T5: Pipeline 1-cycle alignment & blanking RGB=0 OK");
    else begin
        $display("[FAIL] T5: blank_err=%0d, active_err=%0d", blank_err, active_err);
        fail_cnt=fail_cnt+1;
    end

    if (fail_cnt==0)
        $display("=== tb_vga_ctrl ALL PASSED ===");
    else
        $display("=== tb_vga_ctrl FAILED (%0d errors) ===", fail_cnt);

    $finish;
end

endmodule
