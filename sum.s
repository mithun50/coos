        AREA ARRSUM, CODE, READONLY
        ENTRY
        LDR R0, =ARR        ; base address
        MOV R1, #16         ; index of last element
        MOV R2, #0          ; sum
NEXT    LDR R3, [R0, R1]    ; element = base + index
        ADD R2, R2, R3
        SUBS R1, R1, #4     ; previous element
        BPL NEXT            ; until index < 0
STOP    B STOP
ARR     DCD 10, 20, 30, 40, 50
        END
