`timescale 1ns/1ns

module tb_vga_colorbar;

reg sys_clk;
reg sys_rst_n;
reg key_up;
reg key_down;
reg key_left;
reg key_right;

wire hsync;
wire vsync;
wire [15:0] rgb;

localparam [3:0] KEY_IDLE=4'b1111;
localparam [3:0] KEY_UP=4'b0111;
localparam [3:0] KEY_DOWN=4'b1011;
localparam [3:0] KEY_LEFT=4'b1101;
localparam [3:0] KEY_RIGHT=4'b1110;

localparam [1:0] S_START=2'd0;
localparam [1:0] S_PLAY=2'd1;
localparam [1:0] S_END=2'd2;
localparam [1:0] S_LOSE=2'd3;

localparam [15:0] COL_NAILONG=16'hFE87;
localparam [15:0] COL_MONSTER=16'h0537;
localparam [15:0] COL_FLAG=16'hF800;
localparam [15:0] COL_BRICK1=16'hD69A;
localparam [15:0] COL_WIN=16'h07E0;

integer hsync_cnt;
integer vsync_cnt;
integer blank_err_cnt;
integer fail_cnt;
integer wait_f;

reg seen_start_nailong;
reg seen_play_nailong;
reg seen_play_flag;
reg seen_play_brick;
reg seen_play_monster;
reg seen_lose_monster;
reg seen_end_win;

reg [4:0] last_gx;
reg [3:0] last_gy;
reg [1:0] last_st;

vga_colorbar uut(
    .sys_clk (sys_clk),
    .sys_rst_n (sys_rst_n),
    .key_up (key_up),
    .key_down (key_down),
    .key_left (key_left),
    .key_right (key_right),
    .hsync (hsync),
    .vsync (vsync),
    .rgb (rgb)
);

initial sys_clk=1'b0;
always #10 sys_clk=~sys_clk;

always @(posedge hsync) begin
    if (sys_rst_n)
        hsync_cnt=hsync_cnt+1;
end

always @(posedge vsync) begin
    if (sys_rst_n)
        vsync_cnt=vsync_cnt+1;
end

always @(negedge uut.c25) begin
    if (sys_rst_n) begin
        if (!uut.u_vc.rv) begin
            if (rgb!==16'h0000)
                blank_err_cnt=blank_err_cnt+1;
        end
        else begin
            if (uut.st==S_START&&rgb==COL_NAILONG)
                seen_start_nailong=1'b1;
            if (uut.st==S_PLAY) begin
                if (rgb==COL_NAILONG) seen_play_nailong=1'b1;
                if (rgb==COL_FLAG) seen_play_flag=1'b1;
                if (rgb==COL_BRICK1) seen_play_brick=1'b1;
                if (uut.ga&&rgb==COL_MONSTER)
                    seen_play_monster=1'b1;
            end
            if (uut.st==S_LOSE&&rgb==COL_MONSTER)
                seen_lose_monster=1'b1;
            if (uut.st==S_END&&rgb==COL_WIN)
                seen_end_win=1'b1;
        end

        if (uut.gx!==last_gx||uut.gy!==last_gy) begin
            $display("[%0t ns] Monster -> (%0d,%0d) | Player=(%0d,%0d) | lvl=%0d",
                     $time, uut.gx, uut.gy, uut.ux, uut.uy, uut.lv);
            last_gx=uut.gx;
            last_gy=uut.gy;
        end
        if (uut.st!==last_st) begin
            $display("[%0t ns] State -> %0d | lvl=%0d | P=(%0d,%0d) M=(%0d,%0d)",
                     $time, uut.st, uut.lv, uut.ux, uut.uy, uut.gx, uut.gy);
            last_st=uut.st;
        end
    end
end

task wait_frames;
    input integer n;
    integer i;
    begin
        for (i=0; i<n; i=i+1) begin
            @(negedge uut.c25);
            while (uut.ft) @(negedge uut.c25);
            wait (uut.ft==1'b1);
            @(posedge uut.c25);
            @(negedge uut.c25);
        end
    end
endtask

task press_once;
    input [3:0] key_vec;
    begin
        @(negedge uut.c25);
        while (uut.ft) @(negedge uut.c25);
        {key_up, key_down, key_left, key_right}=key_vec;
        wait (uut.ft==1'b1);
        @(posedge uut.c25);
        @(negedge uut.c25);
        {key_up, key_down, key_left, key_right}=KEY_IDLE;
        wait (uut.ft==1'b1);
        @(posedge uut.c25);
        @(negedge uut.c25);
    end
endtask

task hold_key;
    input [3:0] key_vec;
    input integer hold_frames;
    integer k;
    begin
        @(negedge uut.c25);
        while (uut.ft) @(negedge uut.c25);
        {key_up, key_down, key_left, key_right}=key_vec;
        for (k=0; k<hold_frames; k=k+1) begin
            wait (uut.ft==1'b1);
            @(posedge uut.c25);
            @(negedge uut.c25);
        end
        {key_up, key_down, key_left, key_right}=KEY_IDLE;
        wait (uut.ft==1'b1);
        @(posedge uut.c25);
        @(negedge uut.c25);
    end
endtask

initial begin
    sys_rst_n=1'b0;
    {key_up, key_down, key_left, key_right}=KEY_IDLE;
    hsync_cnt=0;
    vsync_cnt=0;
    blank_err_cnt=0;
    fail_cnt=0;
    seen_start_nailong=1'b0;
    seen_play_nailong=1'b0;
    seen_play_flag=1'b0;
    seen_play_brick=1'b0;
    seen_play_monster=1'b0;
    seen_lose_monster=1'b0;
    seen_end_win=1'b0;
    last_gx=5'd3;
    last_gy=4'd2;
    last_st=S_START;

    #100;
    sys_rst_n=1'b1;
    wait_frames(1);

    if (uut.st==S_START&&uut.lv==2'd0&&uut.ux==5'd3&&uut.uy==4'd2)
        $display("[PASS] T1: Reset & S_START OK");
    else begin
        $display("[FAIL] T1: Unexpected reset state");
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_DOWN);
    if (uut.st==S_PLAY&&uut.lv==2'd0)
        $display("[PASS] T2: Enter S_PLAY L1 OK");
    else begin
        $display("[FAIL] T2: Failed to enter S_PLAY");
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_LEFT);
    if (uut.ux==5'd3&&uut.uy==4'd2)
        $display("[PASS] T3: Wall collision block OK");
    else begin
        $display("[FAIL] T3: Walked into wall");
        fail_cnt=fail_cnt+1;
    end

    hold_key(KEY_DOWN, 5);
    if (uut.ux==5'd3&&uut.uy==4'd5&&uut.ga==1'b1)
        $display("[PASS] T4: Hold-repeat & monster active OK");
    else begin
        $display("[FAIL] T4: P=(%0d,%0d), ga=%b", uut.ux, uut.uy, uut.ga);
        fail_cnt=fail_cnt+1;
    end

    wait_f=0;
    while (uut.st==S_PLAY&&wait_f<35) begin
        wait_frames(1);
        wait_f=wait_f+1;
    end
    wait_frames(1);

    if (uut.st==S_LOSE)
        $display("[PASS] T5: BFS chase & S_LOSE OK (%0d frames)", wait_f);
    else begin
        $display("[FAIL] T5: Not caught within 35 frames");
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_UP);
    if (uut.st==S_START&&uut.lv==2'd0&&uut.ga==1'b0)
        $display("[PASS] T6: S_LOSE -> S_START OK");
    else begin
        $display("[FAIL] T6: Return to S_START failed");
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_DOWN);
    @(negedge uut.c25);
    uut.u_kc.p_x=5'd17;
    uut.u_kc.p_y=4'd13;
    press_once(KEY_RIGHT);
    if (uut.st==S_PLAY&&uut.lv==2'd1&&uut.ux==5'd1&&uut.uy==4'd13)
        $display("[PASS] T7a: L1 -> L2 OK");
    else begin
        $display("[FAIL] T7a: L1->L2 failed");
        fail_cnt=fail_cnt+1;
    end

    @(negedge uut.c25);
    uut.u_kc.p_x=5'd17;
    uut.u_kc.p_y=4'd1;
    press_once(KEY_RIGHT);
    if (uut.st==S_PLAY&&uut.lv==2'd2&&uut.ux==5'd18&&uut.uy==4'd1)
        $display("[PASS] T7b: L2 -> L3 OK");
    else begin
        $display("[FAIL] T7b: L2->L3 failed");
        fail_cnt=fail_cnt+1;
    end

    @(negedge uut.c25);
    uut.u_kc.p_x=5'd10;
    uut.u_kc.p_y=4'd7;
    press_once(KEY_LEFT);
    wait_frames(1);
    if (uut.st==S_END)
        $display("[PASS] T7c: L3 -> S_END OK");
    else begin
        $display("[FAIL] T7c: L3->S_END failed");
        fail_cnt=fail_cnt+1;
    end

    if (blank_err_cnt==0)
        $display("[PASS] T8a: Blanking RGB=0 OK");
    else begin
        $display("[FAIL] T8a: Blanking errors = %0d", blank_err_cnt);
        fail_cnt=fail_cnt+1;
    end

    if (seen_start_nailong&&seen_play_nailong&&seen_play_flag&&
        seen_play_brick&&seen_play_monster&&seen_lose_monster&&seen_end_win)
        $display("[PASS] T8b: All sprites & screens rendered OK");
    else begin
        $display("[FAIL] T8b: Missing renders: %b%b%b%b%b%b%b",
                 seen_start_nailong, seen_play_nailong, seen_play_flag,
                 seen_play_brick, seen_play_monster, seen_lose_monster, seen_end_win);
        fail_cnt=fail_cnt+1;
    end

    if (fail_cnt==0)
        $display("=== tb_vga_colorbar ALL PASSED (Total frames: %0d) ===", vsync_cnt);
    else
        $display("=== tb_vga_colorbar FAILED (%0d errors) ===", fail_cnt);

    $finish;
end

endmodule
