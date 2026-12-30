        AREA MULT, CODE, READONLY
        ENTRY
        LDR R0, =NUM        ; R0 = address of 20
        LDR R1, [R0], #4    ; R1 = 20, move to next
        LDR R2, [R0]        ; R2 = 6
        MUL R3, R1, R2      ; R3 = 20 * 6
STOP    B STOP
NUM     DCD 20, 6
        END
