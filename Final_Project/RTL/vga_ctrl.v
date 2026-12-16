`timescale 1ns/1ns
module vga_ctrl(
    input wire vga_clk,
    input wire sys_rst_n,
    input wire [15:0] pix_data,
    output wire [9:0] pix_x,
    output wire [9:0] pix_y,
    output wire pix_valid,
    output wire frame_tick,
    output wire hsync,
    output wire vsync,
    output wire [15:0] rgb
);

parameter h_sy=10'd96;
parameter h_bk=10'd40;
parameter h_lf=10'd8;
parameter h_va=10'd640;
parameter h_rg=10'd8;
parameter h_fr=10'd8;
parameter h_to=10'd800;

parameter v_sy=10'd2;
parameter v_bk=10'd25;
parameter v_tp=10'd8;
parameter v_va=10'd480;
parameter v_bt=10'd8;
parameter v_fr=10'd2;
parameter v_to=10'd525;

localparam h0=h_sy+h_bk+h_lf;
localparam h1=h0+h_va;
localparam v0=v_sy+v_bk+v_tp;
localparam v1=v0+v_va;

reg [9:0] ch;
reg [9:0] cv;
reg rv;
wire vv;

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        ch<=10'd0;
    else if (ch==h_to-10'd1)
        ch<=10'd0;
    else
        ch<=ch+10'd1;
end

assign hsync=(ch<h_sy);

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        cv<=10'd0;
    else if (ch==h_to-10'd1) begin
        if (cv==v_to-10'd1)
            cv<=10'd0;
        else
            cv<=cv+10'd1;
    end
end

assign vsync=(cv<v_sy);


assign vv=(cv>=v0)&&(cv<v1);
assign pix_valid=vv&&(ch>=h0-10'd1)&&(ch<h1-10'd1);

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        rv<=1'b0;
    else
        rv<=pix_valid;
end


assign frame_tick=(cv==v1)&&(ch==10'd0);

assign pix_x=pix_valid?(ch-(h0-10'd1)):10'h3ff;
assign pix_y=pix_valid?(cv-v0):10'h3ff;

assign rgb=rv?pix_data:16'b0;

endmodule