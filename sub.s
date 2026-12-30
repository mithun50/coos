        AREA SUBT, CODE, READONLY
        ENTRY
        LDR R0, NUM1        ; R0 = 20
        LDR R1, NUM2        ; R1 = 6
        SUB R2, R0, R1      ; R2 = 20 - 6
STOP    B STOP
NUM1    DCD 20
NUM2    DCD 6
        END
