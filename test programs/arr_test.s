        .arch   armv8-a
        .global main
        .text   
        .align  2
main:
        stp     fp, lr, [sp,-16]!
        mov     fp, sp
        # T_0 := 0
        adr     x9, T_0
        ldr     x10, =0
        str     x10, [x9]
        # T_1 := 1
        adr     x9, T_1
        ldr     x10, =1
        str     x10, [x9]
        # foo[T_0] := T_1
        adr     x10, foo
        adr     x11, T_0
        ldr     x11, [x11]
        adr     x12, T_1
        ldr     x12, [x12]
        str     x12, [x10, x11, lsl #3]
        # T_3 := 0
        adr     x9, T_3
        ldr     x10, =0
        str     x10, [x9]
        # T_2 := foo[T_3]
        adr     x10, foo
        adr     x11, T_3
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_2
        str     x10, [x12]
        # put T_2
        adr     x0, wfmt
        adr     x1, T_2
        ldr     x1, [x1]
        bl      printf
        # putln
        adr     x0, wlfmt
        bl      printf
        mov     x0, #0
        ldp     fp, lr, [sp], 16
        ret     
        .align  3
        .data   
T_0:    .quad 0
T_1:    .quad 0
T_2:    .quad 0
foo:    .fill 1, 8
T_3:    .quad 0
baz:    .fill 54, 8
bar:    .quad 0
        .section .rodata
wfmt:   .string "%8ld"
wlfmt:  .string "\n"
rdfmt:  .string "%ld"