`timescale 1ns/1ns

module tb_vga_pic;

reg vga_clk;
reg sys_rst_n;
reg pix_valid;
reg [9:0] pix_x;
reg [9:0] pix_y;
reg [1:0] state;
reg [1:0] lvl;
reg [4:0] p_x;
reg [3:0] p_y;
reg [4:0] m_x;
reg [3:0] m_y;
reg mon_active;

wire [15:0] pix_data;

integer fail_cnt;

vga_pic uut(
    .vga_clk (vga_clk),
    .sys_rst_n (sys_rst_n),
    .pix_valid (pix_valid),
    .pix_x (pix_x),
    .pix_y (pix_y),
    .state (state),
    .lvl (lvl),
    .p_x (p_x),
    .p_y (p_y),
    .m_x (m_x),
    .m_y (m_y),
    .mon_active (mon_active),
    .pix_data (pix_data)
);

initial vga_clk=1'b0;
always #20 vga_clk=~vga_clk;

task check_pix;
    input val;
    input [9:0] x;
    input [9:0] y;
    input [15:0] exp_col;
    input [8*28-1:0] tag;
    begin
        @(negedge vga_clk);
        pix_valid=val;
        pix_x=x;
        pix_y=y;
        @(posedge vga_clk);
        #1;
        if (pix_data===exp_col)
            $display("[PASS] %0s -> 16'h%04h", tag, pix_data);
        else begin
            $display("[FAIL] %0s: exp=16'h%04h, got=16'h%04h", tag, exp_col, pix_data);
            fail_cnt=fail_cnt+1;
        end
    end
endtask

initial begin
    $dumpfile("tb_vga_pic.vcd");
    $dumpvars(0, tb_vga_pic);

    sys_rst_n=1'b0;
    pix_valid=1'b0;
    pix_x=10'd0;
    pix_y=10'd0;
    state=2'd0;
    lvl=2'd0;
    p_x=5'd3;
    p_y=4'd2;
    m_x=5'd3;
    m_y=4'd3;
    mon_active=1'b1;
    fail_cnt=0;

    #60;
    sys_rst_n=1'b1;

    check_pix(1'b0, 10'd144, 10'd64, 16'h0000, "Blanking black");

    state=2'd0;
    check_pix(1'b1, 10'd144, 10'd64, 16'hFFFF, "S_START title M");
    check_pix(1'b1, 10'd308, 10'd172, 16'hFE87, "S_START Nailong body");
    check_pix(1'b1, 10'd112, 10'd288, 16'h07FF, "S_START PRESS hint");

    state=2'd1;
    lvl=2'd0;
    check_pix(1'b1, 10'd16, 10'd8, 16'h07FF, "S_PLAY HUD L");
    check_pix(1'b1, 10'd46, 10'd8, 16'h07FF, "S_PLAY HUD 1");
    check_pix(1'b1, 10'd64, 10'd64, 16'h8410, "S_PLAY Wall mortar");
    check_pix(1'b1, 10'd65, 10'd65, 16'hD69A, "S_PLAY Wall brick");
    check_pix(1'b1, 10'd32, 10'd32, 16'h0000, "S_PLAY Open corridor");
    check_pix(1'b1, 10'd106, 10'd66, 16'hFE87, "S_PLAY Nailong yellow");
    check_pix(1'b1, 10'd110, 10'd84, 16'hFF9D, "S_PLAY Nailong belly");
    check_pix(1'b1, 10'd108, 10'd100, 16'h0537, "S_PLAY Monster body");
    check_pix(1'b1, 10'd586, 10'd424, 16'hF800, "S_PLAY Exit flag red");
    check_pix(1'b1, 10'd582, 10'd432, 16'hFF40, "S_PLAY Exit flag pole");

    state=2'd2;
    check_pix(1'b1, 10'd112, 10'd160, 16'h07E0, "S_END YOU WIN green");

    state=2'd3;
    check_pix(1'b1, 10'd52, 10'd96, 16'hF800, "S_LOSE GAME OVER red");
    check_pix(1'b1, 10'd312, 10'd184, 16'h0537, "S_LOSE Big monster");

    if (fail_cnt==0)
        $display("=== tb_vga_pic ALL PASSED ===");
    else
        $display("=== tb_vga_pic FAILED (%0d errors) ===", fail_cnt);

    $finish;
end

endmodule
