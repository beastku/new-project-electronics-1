`timescale 1ns/1ps

module tb_alu;

    logic [7:0] a, b;
    logic [1:0] opcode;
    logic [7:0] result;

    // Instantiate DUT
    alu dut (
        .a(a),
        .b(b),
        .opcode(opcode),
        .result(result)
    );

    initial begin
        // dumpfile for GTKWave
        $dumpfile("dump.vcd");
        $dumpvars(0, tb_alu);

        // Test ADD
        a = 8'd10; b = 8'd5; opcode = 2'b00;
        #10;
        $display("ADD Test: %0d + %0d = %0d", a, b, result);

        // Test SUB
        a = 8'd20; b = 8'd7; opcode = 2'b01;
        #10;
        $display("SUB Test: %0d - %0d = %0d", a, b, result);

        // Finish simulation
        $finish;
    end

endmodule
