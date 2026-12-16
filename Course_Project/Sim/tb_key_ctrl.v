`timescale 1ns/1ns

module tb_key_ctrl;

reg vga_clk;
reg sys_rst_n;
reg frame_tick;
reg key_up;
reg key_down;
reg key_left;
reg key_right;

wire [1:0] state;
wire [1:0] lvl;
wire [4:0] p_x;
wire [3:0] p_y;
wire [4:0] m_x;
wire [3:0] m_y;
wire mon_active;

localparam [3:0] KEY_IDLE=4'b1111;
localparam [3:0] KEY_UP=4'b0111;
localparam [3:0] KEY_DOWN=4'b1011;
localparam [3:0] KEY_LEFT=4'b1101;
localparam [3:0] KEY_RIGHT=4'b1110;

integer fail_cnt;
integer wait_f;

key_ctrl uut(
    .vga_clk (vga_clk),
    .sys_rst_n (sys_rst_n),
    .frame_tick (frame_tick),
    .key_up (key_up),
    .key_down (key_down),
    .key_left (key_left),
    .key_right (key_right),
    .state (state),
    .lvl (lvl),
    .p_x (p_x),
    .p_y (p_y),
    .m_x (m_x),
    .m_y (m_y),
    .mon_active (mon_active)
);

initial vga_clk=1'b0;
always #20 vga_clk=~vga_clk;

task tick_frame;
    begin
        @(negedge vga_clk);
        frame_tick=1'b1;
        @(negedge vga_clk);
        frame_tick=1'b0;
        repeat (250) @(posedge vga_clk);
    end
endtask

task press_once;
    input [3:0] k;
    begin
        @(negedge vga_clk);
        {key_up, key_down, key_left, key_right}=k;
        tick_frame();
        @(negedge vga_clk);
        {key_up, key_down, key_left, key_right}=KEY_IDLE;
        tick_frame();
    end
endtask

task hold_key;
    input [3:0] k;
    input integer n_frames;
    integer i;
    begin
        @(negedge vga_clk);
        {key_up, key_down, key_left, key_right}=k;
        for (i=0; i<n_frames; i=i+1)
            tick_frame();
        @(negedge vga_clk);
        {key_up, key_down, key_left, key_right}=KEY_IDLE;
        tick_frame();
    end
endtask

initial begin
    $dumpfile("tb_key_ctrl.vcd");
    $dumpvars(0, tb_key_ctrl);

    sys_rst_n=1'b0;
    frame_tick=1'b0;
    {key_up, key_down, key_left, key_right}=KEY_IDLE;
    fail_cnt=0;

    #100;
    sys_rst_n=1'b1;
    tick_frame();

    if (state==2'd0&&lvl==2'd0&&p_x==5'd3&&p_y==4'd2&&mon_active==1'b0)
        $display("[PASS] T1: Reset state OK");
    else begin
        $display("[FAIL] T1: Reset state error");
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_DOWN);
    if (state==2'd1&&lvl==2'd0&&p_x==5'd3&&p_y==4'd2)
        $display("[PASS] T2: Enter S_PLAY L1 OK");
    else begin
        $display("[FAIL] T2: Enter S_PLAY failed (state=%0d)", state);
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_LEFT);
    if (p_x==5'd3&&p_y==4'd2)
        $display("[PASS] T3: Wall block OK");
    else begin
        $display("[FAIL] T3: Walked into wall P=(%0d,%0d)", p_x, p_y);
        fail_cnt=fail_cnt+1;
    end

    hold_key(KEY_DOWN, 5);
    if (p_x==5'd3&&p_y==4'd5&&mon_active==1'b1)
        $display("[PASS] T4: Hold-repeat & monster activation OK");
    else begin
        $display("[FAIL] T4: Got P=(%0d,%0d) mon_active=%b", p_x, p_y, mon_active);
        fail_cnt=fail_cnt+1;
    end

    wait_f=0;
    while (state==2'd1&&wait_f<35) begin
        tick_frame();
        wait_f=wait_f+1;
    end
    if (state==2'd3&&m_x==5'd3&&m_y==4'd5)
        $display("[PASS] T5: BFS chase & caught in %0d frames", wait_f);
    else begin
        $display("[FAIL] T5: Expected S_LOSE, got state=%0d M=(%0d,%0d)", state, m_x, m_y);
        fail_cnt=fail_cnt+1;
    end

    repeat (60) tick_frame();
    if (state==2'd0&&lvl==2'd0&&mon_active==1'b0)
        $display("[PASS] T6: S_LOSE 60-frame auto return to S_START OK");
    else begin
        $display("[FAIL] T6: Auto return failed (state=%0d, cl=%0d)", state, uut.cl);
        fail_cnt=fail_cnt+1;
    end

    press_once(KEY_DOWN);

    @(negedge vga_clk);
    uut.p_x=5'd17;
    uut.p_y=4'd13;
    press_once(KEY_RIGHT);
    if (state==2'd1&&lvl==2'd1&&p_x==5'd1&&p_y==4'd13)
        $display("[PASS] T7a: L1 -> L2 OK");
    else begin
        $display("[FAIL] T7a: L1->L2 failed (lvl=%0d, P=(%0d,%0d))", lvl, p_x, p_y);
        fail_cnt=fail_cnt+1;
    end

    @(negedge vga_clk);
    uut.p_x=5'd17;
    uut.p_y=4'd1;
    press_once(KEY_RIGHT);
    if (state==2'd1&&lvl==2'd2&&p_x==5'd18&&p_y==4'd1)
        $display("[PASS] T7b: L2 -> L3 OK");
    else begin
        $display("[FAIL] T7b: L2->L3 failed (lvl=%0d, P=(%0d,%0d))", lvl, p_x, p_y);
        fail_cnt=fail_cnt+1;
    end

    @(negedge vga_clk);
    uut.p_x=5'd10;
    uut.p_y=4'd7;
    press_once(KEY_LEFT);
    if (state==2'd2)
        $display("[PASS] T7c: L3 -> S_END (YOU WIN) OK");
    else begin
        $display("[FAIL] T7c: L3->S_END failed (state=%0d)", state);
        fail_cnt=fail_cnt+1;
    end

    if (fail_cnt==0)
        $display("=== tb_key_ctrl ALL PASSED ===");
    else
        $display("=== tb_key_ctrl FAILED (%0d errors) ===", fail_cnt);

    $finish;
end

endmodule
