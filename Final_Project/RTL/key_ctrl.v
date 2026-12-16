`timescale 1ns/1ns
module key_ctrl(
    input wire vga_clk,
    input wire sys_rst_n,
    input wire frame_tick,
    input wire key_up,
    input wire key_down,
    input wire key_left,
    input wire key_right,
    output reg [1:0] state,
    output reg [1:0] lvl,
    output reg [4:0] p_x,
    output reg [3:0] p_y,
    output reg [4:0] m_x,
    output reg [3:0] m_y,
    output reg mon_active
);

parameter [2:0] t_hd=3'd3;
parameter [2:0] t_mv=3'd1;


parameter [4:0] sp1=5'd8;
parameter [4:0] sp2=5'd6;
parameter [4:0] sp3=5'd4;

parameter [6:0] t_lw=7'd60;

parameter s0=2'd0;
parameter s1=2'd1;
parameter s2=2'd2;
parameter s3=2'd3;

parameter a1x=5'd3;
parameter a1y=4'd2;
parameter b1x=5'd18;
parameter b1y=4'd13;

parameter a2x=5'd1;
parameter a2y=4'd13;
parameter b2x=5'd18;
parameter b2y=4'd1;

parameter a3x=5'd18;
parameter a3y=4'd1;
parameter b3x=5'd9;
parameter b3y=4'd7;

parameter [19:0] m1_1=20'b1000_1000_0000_0000_1011;
parameter [19:0] m1_2=20'b1010_1011_1111_1110_1011;
parameter [19:0] m1_3=20'b1010_1010_0000_1000_1011;
parameter [19:0] m1_4=20'b1010_1010_1110_1011_1011;
parameter [19:0] m1_5=20'b1010_1010_1000_1000_0011;
parameter [19:0] m1_6=20'b1010_1011_1011_1011_1011;
parameter [19:0] m1_7=20'b1010_1000_0010_0010_1011;
parameter [19:0] m1_8=20'b1010_1110_1110_1110_1011;
parameter [19:0] m1_9=20'b1010_1000_1010_0000_1011;
parameter [19:0] m1_10=20'b1010_0000_1011_1110_1011;
parameter [19:0] m1_11=20'b1011_1110_1000_1000_1011;
parameter [19:0] m1_12=20'b1010_0010_1110_1011_1011;
parameter [19:0] m1_13=20'b1000_1000_0010_0010_0001;

parameter [19:0] m2_1=20'b1000_0001_0000_0000_0001;
parameter [19:0] m2_2=20'b1011_1101_0111_1111_1111;
parameter [19:0] m2_3=20'b1010_0001_0000_0010_0001;
parameter [19:0] m2_4=20'b1010_1111_1111_0110_1101;
parameter [19:0] m2_5=20'b1000_1000_0010_0000_1001;
parameter [19:0] m2_6=20'b1110_1011_1110_1111_1111;
parameter [19:0] m2_7=20'b1000_1010_0000_1000_0001;
parameter [19:0] m2_8=20'b1011_1010_1110_1011_1101;
parameter [19:0] m2_9=20'b1000_0010_1000_1000_0001;
parameter [19:0] m2_10=20'b1111_1010_1011_1111_1011;
parameter [19:0] m2_11=20'b1000_0010_0000_0000_1001;
parameter [19:0] m2_12=20'b1011_1111_1110_1110_1101;
parameter [19:0] m2_13=20'b1000_0000_0000_1000_0001;

parameter [19:0] m3_1=20'b1000_0000_0000_0000_0001;
parameter [19:0] m3_2=20'b1011_1111_1110_1111_1011;
parameter [19:0] m3_3=20'b1010_0000_0000_1000_1001;
parameter [19:0] m3_4=20'b1010_1111_0111_1011_1101;
parameter [19:0] m3_5=20'b1010_1000_0010_0000_0001;
parameter [19:0] m3_6=20'b1010_1011_1111_1111_1011;
parameter [19:0] m3_7=20'b1010_1011_1000_0100_0001;
parameter [19:0] m3_8=20'b1010_1010_1111_0101_1101;
parameter [19:0] m3_9=20'b1010_1000_0000_0100_1001;
parameter [19:0] m3_10=20'b1010_1111_1111_1111_1111;
parameter [19:0] m3_11=20'b1010_0000_0000_0000_1001;
parameter [19:0] m3_12=20'b1011_1111_1111_1110_1101;
parameter [19:0] m3_13=20'b1000_0000_0000_0000_0001;

wire ki;
reg kf;
reg [2:0] cm;
reg hm;
wire [2:0] ml;
wire an_p;
wire an_h;
wire zou;

reg [4:0] nx;
reg [3:0] ny;
reg [4:0] sx;
reg [3:0] sy;
reg [4:0] ex;
reg [3:0] ey;
reg zq;
wire dao;

wire [19:0] q1=(lvl==2'd0)?m1_1:((lvl==2'd1)?m2_1:m3_1);
wire [19:0] q2=(lvl==2'd0)?m1_2:((lvl==2'd1)?m2_2:m3_2);
wire [19:0] q3=(lvl==2'd0)?m1_3:((lvl==2'd1)?m2_3:m3_3);
wire [19:0] q4=(lvl==2'd0)?m1_4:((lvl==2'd1)?m2_4:m3_4);
wire [19:0] q5=(lvl==2'd0)?m1_5:((lvl==2'd1)?m2_5:m3_5);
wire [19:0] q6=(lvl==2'd0)?m1_6:((lvl==2'd1)?m2_6:m3_6);
wire [19:0] q7=(lvl==2'd0)?m1_7:((lvl==2'd1)?m2_7:m3_7);
wire [19:0] q8=(lvl==2'd0)?m1_8:((lvl==2'd1)?m2_8:m3_8);
wire [19:0] q9=(lvl==2'd0)?m1_9:((lvl==2'd1)?m2_9:m3_9);
wire [19:0] q10=(lvl==2'd0)?m1_10:((lvl==2'd1)?m2_10:m3_10);
wire [19:0] q11=(lvl==2'd0)?m1_11:((lvl==2'd1)?m2_11:m3_11);
wire [19:0] q12=(lvl==2'd0)?m1_12:((lvl==2'd1)?m2_12:m3_12);
wire [19:0] q13=(lvl==2'd0)?m1_13:((lvl==2'd1)?m2_13:m3_13);

wire [4:0] ms;
reg [4:0] cg;
reg [6:0] cl;
reg bi;
reg bb;
reg [7:0] bs;
reg [19:0] w1, w2, w3, w4, w5, w6, w7;
reg [19:0] w8, w9, w10, w11, w12, w13;

reg [19:0] wc;
reg [19:0] wu;
reg [19:0] wd;
wire tu;
wire td;
wire tl;
wire tr;
wire th;

wire [4:0] dx;
wire [3:0] dy;
wire [5:0] ju;
wire zhua;

assign ki=key_up&key_down&key_left&key_right;
assign ms=(lvl==2'd0)?sp1:((lvl==2'd1)?sp2:sp3);

assign ml=hm?t_mv:t_hd;
assign an_p=frame_tick&&(kf==1'b1)&&(ki==1'b0);
assign an_h=frame_tick&&(state==s1)&&(kf==1'b0)&&(ki==1'b0)&&(cm>=ml-3'd1);
assign zou=an_p||an_h;


always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
        kf<=1'b1;
        cm<=3'd0;
        hm<=1'b0;
    end
    else if (frame_tick) begin
        if (ki) begin
            kf<=1'b1;
            cm<=3'd0;
            hm<=1'b0;
        end
        else if (kf) begin
            kf<=1'b0;
            cm<=3'd0;
            hm<=1'b0;
        end
        else if (state!=s1||dao||zhua) begin
            cm<=3'd0;
            hm<=1'b0;
        end
        else if (cm>=ml-3'd1) begin
            cm<=3'd0;
            hm<=1'b1;
        end
        else begin
            cm<=cm+3'd1;
        end
    end
end

always @(*) begin
    if (lvl==2'd0) begin
        sx=a1x;
        sy=a1y;
        ex=b1x;
        ey=b1y;
    end
    else if (lvl==2'd1) begin
        sx=a2x;
        sy=a2y;
        ex=b2x;
        ey=b2y;
    end
    else begin
        sx=a3x;
        sy=a3y;
        ex=b3x;
        ey=b3y;
    end
end

assign dao=(p_x==ex&&p_y==ey);
assign zhua=mon_active&&(p_x==m_x&&p_y==m_y);

assign dx=(p_x>=sx)?(p_x-sx):(sx-p_x);
assign dy=(p_y>=sy)?(p_y-sy):(sy-p_y);
assign ju={1'b0, dx}+{2'b0, dy};

always @(*) begin
    nx=p_x;
    ny=p_y;
    if (!key_up)
        ny=p_y-4'd1;
    else if (!key_down)
        ny=p_y+4'd1;
    else if (!key_left)
        nx=p_x-5'd1;
    else if (!key_right)
        nx=p_x+5'd1;
end

always @(*) begin
    case (ny)
        4'd1: zq=q1[5'd19-nx];
        4'd2: zq=q2[5'd19-nx];
        4'd3: zq=q3[5'd19-nx];
        4'd4: zq=q4[5'd19-nx];
        4'd5: zq=q5[5'd19-nx];
        4'd6: zq=q6[5'd19-nx];
        4'd7: zq=q7[5'd19-nx];
        4'd8: zq=q8[5'd19-nx];
        4'd9: zq=q9[5'd19-nx];
        4'd10: zq=q10[5'd19-nx];
        4'd11: zq=q11[5'd19-nx];
        4'd12: zq=q12[5'd19-nx];
        4'd13: zq=q13[5'd19-nx];
        default: zq=1'b1;
    endcase
end

always @(*) begin
    wc=20'd0;
    wu=20'd0;
    wd=20'd0;
    case (m_y)
        4'd1: begin wu=20'd0; wc=w1; wd=w2; end
        4'd2: begin wu=w1; wc=w2; wd=w3; end
        4'd3: begin wu=w2; wc=w3; wd=w4; end
        4'd4: begin wu=w3; wc=w4; wd=w5; end
        4'd5: begin wu=w4; wc=w5; wd=w6; end
        4'd6: begin wu=w5; wc=w6; wd=w7; end
        4'd7: begin wu=w6; wc=w7; wd=w8; end
        4'd8: begin wu=w7; wc=w8; wd=w9; end
        4'd9: begin wu=w8; wc=w9; wd=w10; end
        4'd10: begin wu=w9; wc=w10; wd=w11; end
        4'd11: begin wu=w10; wc=w11; wd=w12; end
        4'd12: begin wu=w11; wc=w12; wd=w13; end
        4'd13: begin wu=w12; wc=w13; wd=20'd0; end
        default: begin wu=20'd0; wc=20'd0; wd=20'd0; end
    endcase
end

assign tu=wu[5'd19-m_x];
assign td=wd[5'd19-m_x];
assign tl=(m_x>5'd0)?wc[5'd20-m_x]:1'b0;
assign tr=(m_x<5'd19)?wc[5'd18-m_x]:1'b0;
assign th=tu|td|tl|tr;

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        cl<=7'd0;
    else if (state!=s3)
        cl<=7'd0;
    else if (frame_tick&&cl<t_lw)
        cl<=cl+7'd1;
end

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
        state<=s0;
        lvl<=2'd0;
    end
    else begin
        case (state)
            s0: begin
                lvl<=2'd0;
                if (an_p)
                    state<=s1;
            end
            s1: begin
                if (dao) begin
                    if (lvl==2'd2)
                        state<=s2;
                    else
                        lvl<=lvl+2'd1;
                end
                else if (zhua) begin
                    state<=s3;
                end
            end
            s2: state<=s2;
            s3: begin
                if ((frame_tick&&cl>=t_lw-7'd1)||an_p) begin
                    state<=s0;
                    lvl<=2'd0;
                end
            end
            default: begin
                state<=s0;
                lvl<=2'd0;
            end
        endcase
    end
end

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
        p_x<=a1x;
        p_y<=a1y;
    end
    else if (state==s0) begin
        p_x<=a1x;
        p_y<=a1y;
    end
    else if (state==s1&&dao) begin
        if (lvl==2'd0) begin
            p_x<=a2x;
            p_y<=a2y;
        end
        else if (lvl==2'd1) begin
            p_x<=a3x;
            p_y<=a3y;
        end
    end
    else if (state==s1&&!zhua&&zou&&!zq) begin
        p_x<=nx;
        p_y<=ny;
    end
end

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
        m_x<=a1x;
        m_y<=a1y;
        mon_active<=1'b0;
        cg<=5'd0;
        bi<=1'b0;
        bb<=1'b0;
        bs<=8'd0;
    end
    else if (state==s0) begin
        m_x<=a1x;
        m_y<=a1y;
        mon_active<=1'b0;
        cg<=5'd0;
        bi<=1'b0;
        bb<=1'b0;
        bs<=8'd0;
    end
    else if (state==s1&&dao) begin
        mon_active<=1'b0;
        cg<=5'd0;
        bi<=1'b0;
        bb<=1'b0;
        bs<=8'd0;
        if (lvl==2'd0) begin
            m_x<=a2x;
            m_y<=a2y;
        end
        else if (lvl==2'd1) begin
            m_x<=a3x;
            m_y<=a3y;
        end
    end
    else if (state==s1&&!zhua) begin
        if (!mon_active) begin
            cg<=5'd0;
            bi<=1'b0;
            bb<=1'b0;
            if (ju>=6'd3)
                mon_active<=1'b1;
        end
        else if (frame_tick) begin
            if (cg>=ms-5'd1) begin
                cg<=5'd0;
                bi<=1'b1;
            end
            else begin
                cg<=cg+5'd1;
            end
        end
        else if (bi) begin
            bi<=1'b0;
            bb<=1'b1;
            bs<=8'd0;
        end
        else if (bb) begin
            if (tu) begin
                m_y<=m_y-4'd1;
                bb<=1'b0;
            end
            else if (td) begin
                m_y<=m_y+4'd1;
                bb<=1'b0;
            end
            else if (tl) begin
                m_x<=m_x-5'd1;
                bb<=1'b0;
            end
            else if (tr) begin
                m_x<=m_x+5'd1;
                bb<=1'b0;
            end
            else if (bs==8'd200) begin
                bb<=1'b0;
            end
            else begin
                bs<=bs+8'd1;
            end
        end
    end
    else begin
        bi<=1'b0;
        bb<=1'b0;
    end
end


always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n) begin
        w1<=20'd0; w2<=20'd0; w3<=20'd0; w4<=20'd0;
        w5<=20'd0; w6<=20'd0; w7<=20'd0; w8<=20'd0;
        w9<=20'd0; w10<=20'd0; w11<=20'd0; w12<=20'd0;
        w13<=20'd0;
    end
    else if (bi&&state==s1&&!zhua&&!dao) begin
        w1<=(p_y==4'd1)?(20'd1<<(5'd19-p_x)):20'd0;
        w2<=(p_y==4'd2)?(20'd1<<(5'd19-p_x)):20'd0;
        w3<=(p_y==4'd3)?(20'd1<<(5'd19-p_x)):20'd0;
        w4<=(p_y==4'd4)?(20'd1<<(5'd19-p_x)):20'd0;
        w5<=(p_y==4'd5)?(20'd1<<(5'd19-p_x)):20'd0;
        w6<=(p_y==4'd6)?(20'd1<<(5'd19-p_x)):20'd0;
        w7<=(p_y==4'd7)?(20'd1<<(5'd19-p_x)):20'd0;
        w8<=(p_y==4'd8)?(20'd1<<(5'd19-p_x)):20'd0;
        w9<=(p_y==4'd9)?(20'd1<<(5'd19-p_x)):20'd0;
        w10<=(p_y==4'd10)?(20'd1<<(5'd19-p_x)):20'd0;
        w11<=(p_y==4'd11)?(20'd1<<(5'd19-p_x)):20'd0;
        w12<=(p_y==4'd12)?(20'd1<<(5'd19-p_x)):20'd0;
        w13<=(p_y==4'd13)?(20'd1<<(5'd19-p_x)):20'd0;
    end
    else if (bb&&!th) begin
        w1<=(~q1)&(w1|w2|(w1<<1)|(w1>>1));
        w2<=(~q2)&(w2|w1|w3|(w2<<1)|(w2>>1));
        w3<=(~q3)&(w3|w2|w4|(w3<<1)|(w3>>1));
        w4<=(~q4)&(w4|w3|w5|(w4<<1)|(w4>>1));
        w5<=(~q5)&(w5|w4|w6|(w5<<1)|(w5>>1));
        w6<=(~q6)&(w6|w5|w7|(w6<<1)|(w6>>1));
        w7<=(~q7)&(w7|w6|w8|(w7<<1)|(w7>>1));
        w8<=(~q8)&(w8|w7|w9|(w8<<1)|(w8>>1));
        w9<=(~q9)&(w9|w8|w10|(w9<<1)|(w9>>1));
        w10<=(~q10)&(w10|w9|w11|(w10<<1)|(w10>>1));
        w11<=(~q11)&(w11|w10|w12|(w11<<1)|(w11>>1));
        w12<=(~q12)&(w12|w11|w13|(w12<<1)|(w12>>1));
        w13<=(~q13)&(w13|w12|(w13<<1)|(w13>>1));
    end
end

endmodule