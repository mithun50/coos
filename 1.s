        AREA ALU, CODE, READONLY
        ENTRY
        MOV R0, #20
        MOV R1, #6
        ADD R2, R0, R1      ; +
        SUB R3, R0, R1      ; -
        MUL R4, R0, R1      ; *
        MOV R6, R0          ; copy of 20
        MOV R5, #0          ; quotient
DIVD    SUBS R6, R6, R1     ; / : keep subtracting 6
        ADDPL R5, R5, #1    ; count if not negative
        BPL DIVD
        AND R7, R0, R1      ; AND
        ORR R8, R0, R1      ; OR
        EOR R9, R0, R1      ; XOR
        MVN R10, R8         ; NOR = NOT of OR
STOP    B STOP
        END
