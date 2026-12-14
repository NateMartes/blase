        .arch   armv8-a
        .global main
        .text   
        .align  2
main:
        stp     fp, lr, [sp,-16]!
        mov     fp, sp
        # T_0 := 6
        adr     x9, T_0
        ldr     x10, =6
        str     x10, [x9]
        # T_1 := 1
        adr     x9, T_1
        ldr     x10, =1
        str     x10, [x9]
        # T_2 := 0
        adr     x9, T_2
        ldr     x10, =0
        str     x10, [x9]
        # i := T_2
        adr     x9, i
        adr     x10, T_2
        ldr     x10, [x10]
        str     x10, [x9]
L_0:
        # if i >= T_0 jmp L_1
        adr     x10, i
        ldr     x10, [x10]
        adr     x11, T_0
        ldr     x11, [x11]
        cmp     x10, x11
        bge     L_1
        # T_3 := i
        adr     x9, T_3
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_5 := i
        adr     x9, T_5
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_6 := i
        adr     x9, T_6
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_4 := T_5 * T_6
        adr     x10, T_5
        ldr     x10, [x10]
        adr     x11, T_6
        ldr     x11, [x11]
        mul     x12, x10, x11
        adr     x9, T_4
        str     x12, [x9]
        # values[T_3] := T_4
        adr     x10, values
        adr     x11, T_3
        ldr     x11, [x11]
        adr     x12, T_4
        ldr     x12, [x12]
        str     x12, [x10, x11, lsl #3]
        # T_7 := i
        adr     x9, T_7
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_11 := i
        adr     x9, T_11
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_12 := 2
        adr     x9, T_12
        ldr     x10, =2
        str     x10, [x9]
        # T_9 := T_11 mod T_12
        adr     x10, T_11
        ldr     x10, [x10]
        adr     x11, T_12
        ldr     x11, [x11]
        sdiv    x12, x10, x11
        mneg    x13, x11, x12
        add     x12, x10, x13
        adr     x9, T_9
        str     x12, [x9]
        # T_10 := 0
        adr     x9, T_10
        ldr     x10, =0
        str     x10, [x9]
        # if T_9 == T_10 jmp L_3
        adr     x10, T_9
        ldr     x10, [x10]
        adr     x11, T_10
        ldr     x11, [x11]
        cmp     x10, x11
        beq     L_3
        # jmp L_2
        b       L_2
L_3:
        # even[T_7] := 1
        adr     x10, even
        adr     x11, T_7
        ldr     x11, [x11]
        ldr     x12, =1
        str     x12, [x10, x11, lsl #3]
        # jmp L_4
        b       L_4
L_2:
        # even[T_7] := 0
        adr     x10, even
        adr     x11, T_7
        ldr     x11, [x11]
        ldr     x12, =0
        str     x12, [x10, x11, lsl #3]
L_4:
        # i := i + T_1
        adr     x10, i
        ldr     x10, [x10]
        adr     x11, T_1
        ldr     x11, [x11]
        add     x12, x10, x11
        adr     x9, i
        str     x12, [x9]
        # jmp L_0
        b       L_0
L_1:
        # T_13 := 0
        adr     x9, T_13
        ldr     x10, =0
        str     x10, [x9]
        # T_14 := 1
        adr     x9, T_14
        ldr     x10, =1
        str     x10, [x9]
        # counters[T_13] := T_14
        adr     x10, counters
        adr     x11, T_13
        ldr     x11, [x11]
        adr     x12, T_14
        ldr     x12, [x12]
        str     x12, [x10, x11, lsl #3]
        # T_15 := 6
        adr     x9, T_15
        ldr     x10, =6
        str     x10, [x9]
        # T_16 := 1
        adr     x9, T_16
        ldr     x10, =1
        str     x10, [x9]
        # T_18 := 0
        adr     x9, T_18
        ldr     x10, =0
        str     x10, [x9]
        # T_17 := counters[T_18]
        adr     x10, counters
        adr     x11, T_18
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_17
        str     x10, [x12]
        # T_20 := 0
        adr     x9, T_20
        ldr     x10, =0
        str     x10, [x9]
        # counters[T_17] := T_20
        adr     x10, counters
        adr     x11, T_17
        ldr     x11, [x11]
        adr     x12, T_20
        ldr     x12, [x12]
        str     x12, [x10, x11, lsl #3]
L_6:
        # T_19 := counters[T_17]
        adr     x10, counters
        adr     x11, T_17
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_19
        str     x10, [x12]
        # if T_19 >= T_15 jmp L_7
        adr     x10, T_19
        ldr     x10, [x10]
        adr     x11, T_15
        ldr     x11, [x11]
        cmp     x10, x11
        bge     L_7
        # T_21 := 1
        adr     x9, T_21
        ldr     x10, =1
        str     x10, [x9]
        # i := counters[T_21]
        adr     x10, counters
        adr     x11, T_21
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, i
        str     x10, [x12]
        # T_23 := i
        adr     x9, T_23
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_22 := even[T_23]
        adr     x10, even
        adr     x11, T_23
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_22
        str     x10, [x12]
        # if T_22 == 0 jmp L_9
        adr     x10, T_22
        ldr     x10, [x10]
        ldr     x11, =0
        cmp     x10, x11
        beq     L_9
        # noop
        # noop
        # T_25 := i
        adr     x9, T_25
        adr     x10, i
        ldr     x10, [x10]
        str     x10, [x9]
        # T_24 := values[T_25]
        adr     x10, values
        adr     x11, T_25
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_24
        str     x10, [x12]
        # put T_24
        adr     x0, wfmt
        adr     x1, T_24
        ldr     x1, [x1]
        bl      printf
        # putln
        adr     x0, wlfmt
        bl      printf
L_9:
        # T_19 := counters[T_17]
        adr     x10, counters
        adr     x11, T_17
        ldr     x11, [x11]
        ldr     x10, [x10, x11, lsl #3]
        adr     x12, T_19
        str     x10, [x12]
        # T_19 := T_19 + T_16
        adr     x10, T_19
        ldr     x10, [x10]
        adr     x11, T_16
        ldr     x11, [x11]
        add     x12, x10, x11
        adr     x9, T_19
        str     x12, [x9]
        # counters[T_17] := T_19
        adr     x10, counters
        adr     x11, T_17
        ldr     x11, [x11]
        adr     x12, T_19
        ldr     x12, [x12]
        str     x12, [x10, x11, lsl #3]
        # jmp L_6
        b       L_6
L_7:
        mov     x0, #0
        ldp     fp, lr, [sp], 16
        ret     
        .align  3
        .data   
T_10:   .quad 0
T_6:    .quad 0
T_19:   .quad 0
values: .fill 6, 8
T_20:   .quad 0
T_11:   .quad 0
T_7:    .quad 0
i:      .quad 0
T_21:   .quad 0
T_12:   .quad 0
T_8:    .quad 0
T_0:    .quad 0
T_22:   .quad 0
T_13:   .quad 0
T_9:    .quad 0
counters: .fill 2, 8
T_1:    .quad 0
T_23:   .quad 0
T_14:   .quad 0
T_2:    .quad 0
T_24:   .quad 0
T_15:   .quad 0
T_3:    .quad 0
T_25:   .quad 0
T_16:   .quad 0
T_4:    .quad 0
T_17:   .quad 0
even:   .fill 6, 8
T_5:    .quad 0
T_18:   .quad 0
        .section .rodata
wfmt:   .string "%8ld"
wlfmt:  .string "\n"
rdfmt:  .string "%ld"