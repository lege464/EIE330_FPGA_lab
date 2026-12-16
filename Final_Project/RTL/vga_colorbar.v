`timescale 1ns/1ns
module vga_colorbar(
    input wire sys_clk,
    input wire sys_rst_n,
    input wire key_up,
    input wire key_down,
    input wire key_left,
    input wire key_right,
    output wire hsync,
    output wire vsync,
    output wire [15:0] rgb
);

wire c25;
wire pv;
wire ft;
wire [9:0] px;
wire [9:0] py;
wire [15:0] pd;
wire [1:0] st;
wire [1:0] lv;
wire [4:0] ux;
wire [3:0] uy;
wire [4:0] gx;
wire [3:0] gy;
wire ga;

pll u_pll(
    .sys_clk (sys_clk),
    .sys_rst_n (sys_rst_n),
    .vga_clk (c25)
);

key_ctrl u_kc(
    .vga_clk (c25),
    .sys_rst_n (sys_rst_n),
    .frame_tick (ft),
    .key_up (key_up),
    .key_down (key_down),
    .key_left (key_left),
    .key_right (key_right),
    .state (st),
    .lvl (lv),
    .p_x (ux),
    .p_y (uy),
    .m_x (gx),
    .m_y (gy),
    .mon_active (ga)
);

vga_pic u_pic(
    .vga_clk (c25),
    .sys_rst_n (sys_rst_n),
    .pix_valid (pv),
    .pix_x (px),
    .pix_y (py),
    .state (st),
    .lvl (lv),
    .p_x (ux),
    .p_y (uy),
    .m_x (gx),
    .m_y (gy),
    .mon_active (ga),
    .pix_data (pd)
);

vga_ctrl u_vc(
    .vga_clk (c25),
    .sys_rst_n (sys_rst_n),
    .pix_data (pd),
    .pix_x (px),
    .pix_y (py),
    .pix_valid (pv),
    .frame_tick (ft),
    .hsync (hsync),
    .vsync (vsync),
    .rgb (rgb)
);

endmodule