`timescale 1ns/1ns
module vga_pic(
    input wire vga_clk,
    input wire sys_rst_n,
    input wire pix_valid,
    input wire [9:0] pix_x,
    input wire [9:0] pix_y,
    input wire [1:0] state,
    input wire [1:0] lvl,
    input wire [4:0] p_x,
    input wire [3:0] p_y,
    input wire [4:0] m_x,
    input wire [3:0] m_y,
    input wire mon_active,
    output reg [15:0] pix_data
);

parameter c_yl=16'hFFE0;
parameter c_gn=16'h07E0;
parameter c_cy=16'h07FF;
parameter c_rd=16'hF800;
parameter c_bk=16'h0000;
parameter c_wh=16'hFFFF;

parameter g_c1=16'h0537;
parameter g_c2=16'h7BEF;
parameter g_c3=16'h4100;
parameter g_c4=16'hCA62;
parameter g_c5=16'h3800;
parameter g_c6=16'hA800;

parameter n_c1=16'hFE87;
parameter n_c2=16'hF4A5;
parameter n_c3=16'hFF9D;
parameter n_c4=16'h0982;
parameter n_c5=16'hEC12;
parameter n_c6=16'h6A47;
parameter n_c7=16'h730B;

parameter f_c1=16'hF800;
parameter f_c2=16'hFF40;
parameter f_c3=16'hFD20;
parameter f_c4=16'h4228;
parameter f_c5=16'hFFFF;

parameter z1_a=16'hD69A;
parameter z1_b=16'h8410;
parameter z2_a=16'hDD08;
parameter z2_b=16'h8280;
parameter z3_a=16'h64DF;
parameter z3_b=16'h218C;

parameter s0=2'd0;
parameter s1=2'd1;
parameter s2=2'd2;
parameter s3=2'd3;

parameter b1x=5'd18;
parameter b1y=4'd13;
parameter b2x=5'd18;
parameter b2y=4'd1;
parameter b3x=5'd9;
parameter b3y=4'd7;

parameter [19:0] m1_0=20'b1111_1111_1111_1111_1111;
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
parameter [19:0] m1_14=20'b1111_1111_1111_1111_1111;

parameter [19:0] m2_0=20'b1111_1111_1111_1111_1111;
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
parameter [19:0] m2_14=20'b1111_1111_1111_1111_1111;

parameter [19:0] m3_0=20'b1111_1111_1111_1111_1111;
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
parameter [19:0] m3_14=20'b1111_1111_1111_1111_1111;

wire [4:0] gx;
wire [3:0] gy;
wire zhuan_f;
wire hud;
reg [19:0] mr;
wire wb;

reg [4:0] ex;
reg [3:0] ey;
reg [15:0] bc;
reg [15:0] mc;

reg [9:0] sx;
reg [9:0] gdx;
reg [9:0] gdy;
reg [9:0] ndx;
reg [9:0] ndy;

reg [4:0] zi;
reg [2:0] zx;
reg [2:0] zy;
reg [15:0] zc;
reg [7:0] zb;

reg gb;
reg [3:0] gpx;
reg [3:0] gpy;
reg [47:0] gr;
reg [2:0] gi;
reg [15:0] gc;

reg nb;
reg [3:0] npx;
reg [3:0] npy;
reg [47:0] nr;
reg [2:0] ni;
reg [15:0] nc;

reg fb;
reg [3:0] fpx;
reg [3:0] fpy;
reg [47:0] fr;
reg [2:0] fi;
reg [15:0] fc;

assign gx=pix_x[9:5];
assign gy=pix_y[9:5];
assign zhuan_f=(pix_y[2:0]==3'd0)||(pix_y[3]?(pix_x[3:0]==4'd8):(pix_x[3:0]==4'd0));
assign hud=(pix_x>=10'd8)&&(pix_x<10'd64)&&(pix_y>=10'd4)&&(pix_y<10'd28);

always @(*) begin
    if (lvl==2'd0) begin
        ex=b1x;
        ey=b1y;
        bc=z1_a;
        mc=z1_b;
    end
    else if (lvl==2'd1) begin
        ex=b2x;
        ey=b2y;
        bc=z2_a;
        mc=z2_b;
    end
    else begin
        ex=b3x;
        ey=b3y;
        bc=z3_a;
        mc=z3_b;
    end
end

always @(*) begin
    if (lvl==2'd0) begin
        case (gy)
            4'd0: mr=m1_0;
            4'd1: mr=m1_1;
            4'd2: mr=m1_2;
            4'd3: mr=m1_3;
            4'd4: mr=m1_4;
            4'd5: mr=m1_5;
            4'd6: mr=m1_6;
            4'd7: mr=m1_7;
            4'd8: mr=m1_8;
            4'd9: mr=m1_9;
            4'd10: mr=m1_10;
            4'd11: mr=m1_11;
            4'd12: mr=m1_12;
            4'd13: mr=m1_13;
            4'd14: mr=m1_14;
            default: mr=20'hFFFFF;
        endcase
    end
    else if (lvl==2'd1) begin
        case (gy)
            4'd0: mr=m2_0;
            4'd1: mr=m2_1;
            4'd2: mr=m2_2;
            4'd3: mr=m2_3;
            4'd4: mr=m2_4;
            4'd5: mr=m2_5;
            4'd6: mr=m2_6;
            4'd7: mr=m2_7;
            4'd8: mr=m2_8;
            4'd9: mr=m2_9;
            4'd10: mr=m2_10;
            4'd11: mr=m2_11;
            4'd12: mr=m2_12;
            4'd13: mr=m2_13;
            4'd14: mr=m2_14;
            default: mr=20'hFFFFF;
        endcase
    end
    else begin
        case (gy)
            4'd0: mr=m3_0;
            4'd1: mr=m3_1;
            4'd2: mr=m3_2;
            4'd3: mr=m3_3;
            4'd4: mr=m3_4;
            4'd5: mr=m3_5;
            4'd6: mr=m3_6;
            4'd7: mr=m3_7;
            4'd8: mr=m3_8;
            4'd9: mr=m3_9;
            4'd10: mr=m3_10;
            4'd11: mr=m3_11;
            4'd12: mr=m3_12;
            4'd13: mr=m3_13;
            4'd14: mr=m3_14;
            default: mr=20'hFFFFF;
        endcase
    end
end

assign wb=(gx<5'd20)?mr[5'd19-gx]:1'b1;


always @(*) begin
    gb=1'b0;
    gpx=4'd0;
    gpy=4'd0;
    gdx=10'd0;
    gdy=10'd0;
    if (pix_valid) begin
        if (state==s1&&mon_active&&gx==m_x&&gy==m_y) begin
            gb=1'b1;
            gpx=pix_x[4:1];
            gpy=pix_y[4:1];
        end
        else if (state==s3&&pix_x>=10'd288&&pix_x<10'd352&&pix_y>=10'd176&&pix_y<10'd240) begin
            gb=1'b1;
            gdx=pix_x-10'd288;
            gdy=pix_y-10'd176;
            gpx=gdx[5:2];
            gpy=gdy[5:2];
        end
    end
end

always @(*) begin
    if (!gb)
        gr=48'd0;
    else begin
        case (gpy)
            4'd0: gr=48'o0303_0200_0020_3030;
            4'd1: gr=48'o3111_2211_1122_1113;
            4'd2: gr=48'o0111_0211_1120_1110;
            4'd3: gr=48'o0011_1331_1331_1100;
            4'd4: gr=48'o0001_3443_3443_1000;
            4'd5: gr=48'o0001_3453_3543_1000;
            4'd6: gr=48'o0001_1331_1331_1000;
            4'd7: gr=48'o0011_5555_5555_1100;
            4'd8: gr=48'o0015_4646_6464_5100;
            4'd9: gr=48'o0015_6666_6666_5100;
            4'd10: gr=48'o0015_6477_7746_5100;
            4'd11: gr=48'o0011_5555_5555_1100;
            4'd12: gr=48'o0001_1111_1111_1000;
            4'd13: gr=48'o0000_0110_0110_0000;
            4'd14: gr=48'o0000_1110_0111_0000;
            4'd15: gr=48'o0003_1310_0131_3000;
            default: gr=48'd0;
        endcase
    end
end

always @(*) begin
    if (!gb)
        gi=3'd0;
    else begin
        case (gpx)
            4'd0: gi=gr[47:45];
            4'd1: gi=gr[44:42];
            4'd2: gi=gr[41:39];
            4'd3: gi=gr[38:36];
            4'd4: gi=gr[35:33];
            4'd5: gi=gr[32:30];
            4'd6: gi=gr[29:27];
            4'd7: gi=gr[26:24];
            4'd8: gi=gr[23:21];
            4'd9: gi=gr[20:18];
            4'd10: gi=gr[17:15];
            4'd11: gi=gr[14:12];
            4'd12: gi=gr[11:9];
            4'd13: gi=gr[8:6];
            4'd14: gi=gr[5:3];
            4'd15: gi=gr[2:0];
            default: gi=3'd0;
        endcase
    end
end

always @(*) begin
    if (!gb)
        gc=c_bk;
    else begin
        case (gi)
            3'd1: gc=g_c1;
            3'd2: gc=g_c2;
            3'd3: gc=g_c3;
            3'd4: gc=c_wh;
            3'd5: gc=g_c4;
            3'd6: gc=g_c5;
            3'd7: gc=g_c6;
            default: gc=c_bk;
        endcase
    end
end


always @(*) begin
    nb=1'b0;
    npx=4'd0;
    npy=4'd0;
    ndx=10'd0;
    ndy=10'd0;
    if (pix_valid) begin
        if (state==s1&&gx==p_x&&gy==p_y) begin
            nb=1'b1;
            npx=pix_x[4:1];
            npy=pix_y[4:1];
        end
        else if (state==s0&&pix_x>=10'd288&&pix_x<10'd352&&pix_y>=10'd168&&pix_y<10'd232) begin
            nb=1'b1;
            ndx=pix_x-10'd288;
            ndy=pix_y-10'd168;
            npx=ndx[5:2];
            npy=ndy[5:2];
        end
    end
end

always @(*) begin
    if (!nb)
        nr=48'd0;
    else begin
        case (npy)
            4'd0: nr=48'o0000_0111_1110_0000;
            4'd1: nr=48'o0000_1111_1111_0000;
            4'd2: nr=48'o0600_1111_1111_0000;
            4'd3: nr=48'o6260_1341_1431_0000;
            4'd4: nr=48'o2520_1441_1441_0000;
            4'd5: nr=48'o2220_2111_1112_0000;
            4'd6: nr=48'o0220_2177_7712_0000;
            4'd7: nr=48'o0022_2211_1122_0000;
            4'd8: nr=48'o0002_1111_1111_2200;
            4'd9: nr=48'o0002_1133_3311_2220;
            4'd10: nr=48'o0002_1333_3331_2252;
            4'd11: nr=48'o0002_1333_3331_2626;
            4'd12: nr=48'o0022_1333_3331_2000;
            4'd13: nr=48'o0222_2133_3312_0000;
            4'd14: nr=48'o0000_2220_0222_0000;
            4'd15: nr=48'o0000_6260_0626_0000;
            default: nr=48'd0;
        endcase
    end
end

always @(*) begin
    if (!nb)
        ni=3'd0;
    else begin
        case (npx)
            4'd0: ni=nr[47:45];
            4'd1: ni=nr[44:42];
            4'd2: ni=nr[41:39];
            4'd3: ni=nr[38:36];
            4'd4: ni=nr[35:33];
            4'd5: ni=nr[32:30];
            4'd6: ni=nr[29:27];
            4'd7: ni=nr[26:24];
            4'd8: ni=nr[23:21];
            4'd9: ni=nr[20:18];
            4'd10: ni=nr[17:15];
            4'd11: ni=nr[14:12];
            4'd12: ni=nr[11:9];
            4'd13: ni=nr[8:6];
            4'd14: ni=nr[5:3];
            4'd15: ni=nr[2:0];
            default: ni=3'd0;
        endcase
    end
end

always @(*) begin
    if (!nb)
        nc=c_bk;
    else begin
        case (ni)
            3'd1: nc=n_c1;
            3'd2: nc=n_c2;
            3'd3: nc=n_c3;
            3'd4: nc=n_c4;
            3'd5: nc=n_c5;
            3'd6: nc=n_c6;
            3'd7: nc=n_c7;
            default: nc=c_bk;
        endcase
    end
end


always @(*) begin
    fb=1'b0;
    fpx=4'd0;
    fpy=4'd0;
    if (pix_valid&&state==s1&&gx==ex&&gy==ey) begin
        fb=1'b1;
        fpx=pix_x[4:1];
        fpy=pix_y[4:1];
    end
end

always @(*) begin
    if (!fb)
        fr=48'd0;
    else begin
        case (fpy)
            4'd0: fr=48'o0033_0000_0000_0000;
            4'd1: fr=48'o0353_1110_0000_0000;
            4'd2: fr=48'o0033_1111_1110_0000;
            4'd3: fr=48'o0052_1111_1111_1110;
            4'd4: fr=48'o0052_1111_1111_1111;
            4'd5: fr=48'o0052_1111_1111_0000;
            4'd6: fr=48'o0052_1111_0000_0000;
            4'd7: fr=48'o0052_1000_0000_0000;
            4'd8: fr=48'o0052_0000_0000_0000;
            4'd9: fr=48'o0052_0000_0000_0000;
            4'd10: fr=48'o0052_0000_0000_0000;
            4'd11: fr=48'o0052_0000_0000_0000;
            4'd12: fr=48'o0052_0000_0000_0000;
            4'd13: fr=48'o0422_4000_0000_0000;
            4'd14: fr=48'o4422_4400_0000_0000;
            4'd15: fr=48'o0444_4000_0000_0000;
            default: fr=48'd0;
        endcase
    end
end

always @(*) begin
    if (!fb)
        fi=3'd0;
    else begin
        case (fpx)
            4'd0: fi=fr[47:45];
            4'd1: fi=fr[44:42];
            4'd2: fi=fr[41:39];
            4'd3: fi=fr[38:36];
            4'd4: fi=fr[35:33];
            4'd5: fi=fr[32:30];
            4'd6: fi=fr[29:27];
            4'd7: fi=fr[26:24];
            4'd8: fi=fr[23:21];
            4'd9: fi=fr[20:18];
            4'd10: fi=fr[17:15];
            4'd11: fi=fr[14:12];
            4'd12: fi=fr[11:9];
            4'd13: fi=fr[8:6];
            4'd14: fi=fr[5:3];
            4'd15: fi=fr[2:0];
            default: fi=3'd0;
        endcase
    end
end

always @(*) begin
    if (!fb)
        fc=c_bk;
    else begin
        case (fi)
            3'd1: fc=f_c1;
            3'd2: fc=f_c2;
            3'd3: fc=f_c3;
            3'd4: fc=f_c4;
            3'd5: fc=f_c5;
            default: fc=c_bk;
        endcase
    end
end

always @(*) begin
    zi=5'd0;
    zx=3'd0;
    zy=3'd0;
    zc=c_wh;
    sx=10'd0;
    if (pix_valid) begin
        if (state==s1) begin
            if (hud) begin
                if (pix_y>=10'd8&&pix_y<10'd24) begin
                    zy=(pix_y-10'd8)>>1;
                    zc=c_cy;
                    if (pix_x>=10'd16&&pix_x<10'd32) begin
                        zi=5'd17;
                        zx=(pix_x-10'd16)>>1;
                    end
                    else if (pix_x>=10'd40&&pix_x<10'd56) begin
                        zx=(pix_x-10'd40)>>1;
                        zi=(lvl==2'd0)?5'd18:((lvl==2'd1)?5'd19:5'd20);
                    end
                end
            end
        end
        else if (state==s0) begin
            if (pix_y>=10'd64&&pix_y<10'd128) begin
                zy=(pix_y-10'd64)>>3;
                zc=c_wh;
                if (pix_x>=10'd144&&pix_x<10'd208) begin
                    zi=5'd1;
                    zx=(pix_x-10'd144)>>3;
                end
                else if (pix_x>=10'd240&&pix_x<10'd304) begin
                    zi=5'd2;
                    zx=(pix_x-10'd240)>>3;
                end
                else if (pix_x>=10'd336&&pix_x<10'd400) begin
                    zi=5'd3;
                    zx=(pix_x-10'd336)>>3;
                end
                else if (pix_x>=10'd432&&pix_x<10'd496) begin
                    zi=5'd4;
                    zx=(pix_x-10'd432)>>3;
                end
            end
            else if (pix_y>=10'd288&&pix_y<10'd304&&pix_x>=10'd112&&pix_x<10'd528) begin
                sx=pix_x-10'd112;
                if (!sx[4]) begin
                    zx=sx[3:1];
                    zy=(pix_y-10'd288)>>1;
                    zc=c_cy;
                    case (sx[8:5])
                        4'd0: zi=5'd5;
                        4'd1: zi=5'd6;
                        4'd2: zi=5'd4;
                        4'd3: zi=5'd7;
                        4'd4: zi=5'd7;
                        4'd6: zi=5'd2;
                        4'd7: zi=5'd8;
                        4'd8: zi=5'd9;
                        4'd10: zi=5'd10;
                        4'd11: zi=5'd4;
                        4'd12: zi=5'd9;
                        default: zi=5'd0;
                    endcase
                end
            end
        end
        else if (state==s2) begin
            if (pix_y>=10'd160&&pix_y<10'd192&&pix_x>=10'd112&&pix_x<10'd560) begin
                sx=pix_x-10'd112;
                if (!sx[5]) begin
                    zx=sx[4:2];
                    zy=(pix_y-10'd160)>>2;
                    zc=c_gn;
                    case (sx[8:6])
                        3'd0: zi=5'd9;
                        3'd1: zi=5'd11;
                        3'd2: zi=5'd12;
                        3'd4: zi=5'd13;
                        3'd5: zi=5'd14;
                        3'd6: zi=5'd8;
                        default: zi=5'd0;
                    endcase
                end
            end
            else if (pix_y>=10'd288&&pix_y<10'd304&&pix_x>=10'd144&&pix_x<10'd496) begin
                sx=pix_x-10'd144;
                if (!sx[4]) begin
                    zx=sx[3:1];
                    zy=(pix_y-10'd288)>>1;
                    zc=c_cy;
                    case (sx[8:5])
                        4'd0: zi=5'd5;
                        4'd1: zi=5'd6;
                        4'd2: zi=5'd4;
                        4'd3: zi=5'd7;
                        4'd4: zi=5'd7;
                        4'd6: zi=5'd6;
                        4'd7: zi=5'd4;
                        4'd8: zi=5'd7;
                        4'd9: zi=5'd4;
                        4'd10: zi=5'd15;
                        default: zi=5'd0;
                    endcase
                end
            end
        end
        else if (state==s3) begin
            if (pix_y>=10'd96&&pix_y<10'd128&&pix_x>=10'd48&&pix_x<10'd592) begin
                sx=pix_x-10'd48;
                if (!sx[5]) begin
                    zx=sx[4:2];
                    zy=(pix_y-10'd96)>>2;
                    zc=c_rd;
                    case (sx[9:6])
                        4'd0: zi=5'd21;
                        4'd1: zi=5'd2;
                        4'd2: zi=5'd1;
                        4'd3: zi=5'd4;
                        4'd5: zi=5'd11;
                        4'd6: zi=5'd22;
                        4'd7: zi=5'd4;
                        4'd8: zi=5'd6;
                        default: zi=5'd0;
                    endcase
                end
            end
            else if (pix_y>=10'd288&&pix_y<10'd304&&pix_x>=10'd112&&pix_x<10'd528) begin
                sx=pix_x-10'd112;
                if (!sx[4]) begin
                    zx=sx[3:1];
                    zy=(pix_y-10'd288)>>1;
                    zc=c_cy;
                    case (sx[8:5])
                        4'd0: zi=5'd5;
                        4'd1: zi=5'd6;
                        4'd2: zi=5'd4;
                        4'd3: zi=5'd7;
                        4'd4: zi=5'd7;
                        4'd6: zi=5'd2;
                        4'd7: zi=5'd8;
                        4'd8: zi=5'd9;
                        4'd10: zi=5'd10;
                        4'd11: zi=5'd4;
                        4'd12: zi=5'd9;
                        default: zi=5'd0;
                    endcase
                end
            end
        end
    end
end

always @(*) begin
    if (zi==5'd0)
        zb=8'b0000_0000;
    else begin
        case (zi)
            5'd1: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b1110_0111;
                    3'd2: zb=8'b1111_1111;
                    3'd3: zb=8'b1101_1011;
                    3'd4: zb=8'b1100_0011;
                    3'd5: zb=8'b1100_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b1100_0011;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd2: begin
                case (zy)
                    3'd0: zb=8'b0011_1100;
                    3'd1: zb=8'b0110_0110;
                    3'd2: zb=8'b1100_0011;
                    3'd3: zb=8'b1100_0011;
                    3'd4: zb=8'b1111_1111;
                    3'd5: zb=8'b1100_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b1100_0011;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd3: begin
                case (zy)
                    3'd0: zb=8'b1111_1111;
                    3'd1: zb=8'b0000_0110;
                    3'd2: zb=8'b0000_1100;
                    3'd3: zb=8'b0001_1000;
                    3'd4: zb=8'b0011_0000;
                    3'd5: zb=8'b0110_0000;
                    3'd6: zb=8'b1100_0000;
                    3'd7: zb=8'b1111_1111;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd4: begin
                case (zy)
                    3'd0: zb=8'b1111_1111;
                    3'd1: zb=8'b1100_0000;
                    3'd2: zb=8'b1100_0000;
                    3'd3: zb=8'b1111_1100;
                    3'd4: zb=8'b1111_1100;
                    3'd5: zb=8'b1100_0000;
                    3'd6: zb=8'b1100_0000;
                    3'd7: zb=8'b1111_1111;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd5: begin
                case (zy)
                    3'd0: zb=8'b1111_1100;
                    3'd1: zb=8'b1100_0110;
                    3'd2: zb=8'b1100_0110;
                    3'd3: zb=8'b1111_1100;
                    3'd4: zb=8'b1100_0000;
                    3'd5: zb=8'b1100_0000;
                    3'd6: zb=8'b1100_0000;
                    3'd7: zb=8'b1100_0000;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd6: begin
                case (zy)
                    3'd0: zb=8'b1111_1100;
                    3'd1: zb=8'b1100_0110;
                    3'd2: zb=8'b1100_0110;
                    3'd3: zb=8'b1111_1100;
                    3'd4: zb=8'b1101_1000;
                    3'd5: zb=8'b1100_1100;
                    3'd6: zb=8'b1100_0110;
                    3'd7: zb=8'b1100_0011;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd7: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0000;
                    3'd3: zb=8'b0111_1100;
                    3'd4: zb=8'b0000_1110;
                    3'd5: zb=8'b0000_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd8: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b1110_0011;
                    3'd2: zb=8'b1111_0011;
                    3'd3: zb=8'b1101_1011;
                    3'd4: zb=8'b1100_1111;
                    3'd5: zb=8'b1100_0111;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b1100_0011;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd9: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b0110_0110;
                    3'd2: zb=8'b0011_1100;
                    3'd3: zb=8'b0001_1000;
                    3'd4: zb=8'b0001_1000;
                    3'd5: zb=8'b0001_1000;
                    3'd6: zb=8'b0001_1000;
                    3'd7: zb=8'b0001_1000;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd10: begin
                case (zy)
                    3'd0: zb=8'b1100_0110;
                    3'd1: zb=8'b1100_1100;
                    3'd2: zb=8'b1101_1000;
                    3'd3: zb=8'b1111_0000;
                    3'd4: zb=8'b1111_0000;
                    3'd5: zb=8'b1101_1000;
                    3'd6: zb=8'b1100_1100;
                    3'd7: zb=8'b1100_0110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd11: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0011;
                    3'd3: zb=8'b1100_0011;
                    3'd4: zb=8'b1100_0011;
                    3'd5: zb=8'b1100_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd12: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0011;
                    3'd3: zb=8'b1100_0011;
                    3'd4: zb=8'b1100_0011;
                    3'd5: zb=8'b1100_0011;
                    3'd6: zb=8'b1111_1111;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd13: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0011;
                    3'd3: zb=8'b1101_1011;
                    3'd4: zb=8'b1111_1111;
                    3'd5: zb=8'b1110_0111;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b1100_0011;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd14: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b0001_1000;
                    3'd2: zb=8'b0001_1000;
                    3'd3: zb=8'b0001_1000;
                    3'd4: zb=8'b0001_1000;
                    3'd5: zb=8'b0001_1000;
                    3'd6: zb=8'b0001_1000;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd15: begin
                case (zy)
                    3'd0: zb=8'b1111_1111;
                    3'd1: zb=8'b1111_1111;
                    3'd2: zb=8'b0001_1000;
                    3'd3: zb=8'b0001_1000;
                    3'd4: zb=8'b0001_1000;
                    3'd5: zb=8'b0001_1000;
                    3'd6: zb=8'b0001_1000;
                    3'd7: zb=8'b0001_1000;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd17: begin
                case (zy)
                    3'd0: zb=8'b1100_0000;
                    3'd1: zb=8'b1100_0000;
                    3'd2: zb=8'b1100_0000;
                    3'd3: zb=8'b1100_0000;
                    3'd4: zb=8'b1100_0000;
                    3'd5: zb=8'b1100_0000;
                    3'd6: zb=8'b1111_1111;
                    3'd7: zb=8'b1111_1111;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd18: begin
                case (zy)
                    3'd0: zb=8'b0001_1000;
                    3'd1: zb=8'b0011_1000;
                    3'd2: zb=8'b0111_1000;
                    3'd3: zb=8'b0001_1000;
                    3'd4: zb=8'b0001_1000;
                    3'd5: zb=8'b0001_1000;
                    3'd6: zb=8'b0001_1000;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd19: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b0000_0011;
                    3'd3: zb=8'b0000_1110;
                    3'd4: zb=8'b0011_1000;
                    3'd5: zb=8'b0110_0000;
                    3'd6: zb=8'b1100_0000;
                    3'd7: zb=8'b1111_1111;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd20: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b0000_0011;
                    3'd3: zb=8'b0011_1110;
                    3'd4: zb=8'b0000_0011;
                    3'd5: zb=8'b0000_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd21: begin
                case (zy)
                    3'd0: zb=8'b0111_1110;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0000;
                    3'd3: zb=8'b1100_1111;
                    3'd4: zb=8'b1100_0011;
                    3'd5: zb=8'b1100_0011;
                    3'd6: zb=8'b1100_0011;
                    3'd7: zb=8'b0111_1110;
                    default: zb=8'b0000_0000;
                endcase
            end
            5'd22: begin
                case (zy)
                    3'd0: zb=8'b1100_0011;
                    3'd1: zb=8'b1100_0011;
                    3'd2: zb=8'b1100_0011;
                    3'd3: zb=8'b1100_0011;
                    3'd4: zb=8'b1100_0011;
                    3'd5: zb=8'b0110_0110;
                    3'd6: zb=8'b0011_1100;
                    3'd7: zb=8'b0001_1000;
                    default: zb=8'b0000_0000;
                endcase
            end
            default: zb=8'b0000_0000;
        endcase
    end
end

always @(posedge vga_clk or negedge sys_rst_n) begin
    if (!sys_rst_n)
        pix_data<=c_bk;
    else if (!pix_valid)
        pix_data<=c_bk;
    else if (state==s1) begin
        if (hud)
            pix_data<=(zi!=5'd0&&zb[3'd7-zx])?zc:c_bk;
        else if (nb&&ni!=3'd0)
            pix_data<=nc;
        else if (gb&&gi!=3'd0)
            pix_data<=gc;
        else if (fb&&fi!=3'd0)
            pix_data<=fc;
        else if (wb)
            pix_data<=zhuan_f?mc:bc;
        else
            pix_data<=c_bk;
    end
    else if (state==s3) begin
        if (gb&&gi!=3'd0)
            pix_data<=gc;
        else if (zi!=5'd0&&zb[3'd7-zx])
            pix_data<=zc;
        else
            pix_data<=c_bk;
    end
    else if (state==s0) begin
        if (nb&&ni!=3'd0)
            pix_data<=nc;
        else if (zi!=5'd0&&zb[3'd7-zx])
            pix_data<=zc;
        else
            pix_data<=c_bk;
    end
    else begin
        if (zi!=5'd0&&zb[3'd7-zx])
            pix_data<=zc;
        else
            pix_data<=c_bk;
    end
end

endmodule