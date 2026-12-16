`timescale 1ns/1ns

module tb_pll;

reg sys_clk;
reg sys_rst_n;
wire vga_clk;

integer rise_cnt;
integer fail_cnt;
time t1;
time t2;

pll uut(
    .sys_clk (sys_clk),
    .sys_rst_n (sys_rst_n),
    .vga_clk (vga_clk)
);

initial sys_clk=1'b0;
always #10 sys_clk=~sys_clk;

always @(posedge vga_clk) begin
    if (sys_rst_n)
        rise_cnt=rise_cnt+1;
end

initial begin
    $dumpfile("tb_pll.vcd");
    $dumpvars(0, tb_pll);

    sys_rst_n=1'b0;
    rise_cnt=0;
    fail_cnt=0;

    #35;
    if (vga_clk===1'b0)
        $display("[PASS] T1: Reset output vga_clk = 0");
    else begin
        $display("[FAIL] T1: Expected vga_clk = 0 during reset, got %b", vga_clk);
        fail_cnt=fail_cnt+1;
    end

    @(negedge sys_clk);
    sys_rst_n=1'b1;

    @(posedge vga_clk);
    t1=$time;
    @(posedge vga_clk);
    t2=$time;

    if ((t2-t1)==40)
        $display("[PASS] T2: vga_clk period = %0t ns (25MHz)", t2-t1);
    else begin
        $display("[FAIL] T2: Expected 40ns period, got %0t ns", t2-t1);
        fail_cnt=fail_cnt+1;
    end

    rise_cnt=0;
    repeat (20) @(posedge sys_clk);
    #1;
    if (rise_cnt==10)
        $display("[PASS] T3: Divide-by-2 count OK (%0d edges / 20 sys_clk)", rise_cnt);
    else begin
        $display("[FAIL] T3: Expected 10 edges, got %0d", rise_cnt);
        fail_cnt=fail_cnt+1;
    end

    if (fail_cnt==0)
        $display("=== tb_pll ALL PASSED ===");
    else
        $display("=== tb_pll FAILED (%0d errors) ===", fail_cnt);

    $finish;
end

endmodule
