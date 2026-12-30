# COOS Lab Programs (B25CS32)

Get one program (change `3a.c` to the file you need):

```sh
curl -O https://raw.githubusercontent.com/mithun50/coos-lab-programs/main/3a.c
gcc 3a.c && ./a.out
```

Get everything:

```sh
curl -L https://github.com/mithun50/coos-lab-programs/archive/main.tar.gz | tar xz
```

## Files

| File | Program | Sets |
|---|---|---|
| `1.s` | ARM: ALU operations | record program 1 |
| `add.s` | ARM: add, immediate | 1, 9 |
| `sub.s` | ARM: subtract, direct | 3, 11 |
| `mul.s` | ARM: multiply, indirect | 5, 14 |
| `sum.s` | ARM: array sum, indexed | 7, 15 |
| `2.c` | fork, exec, wait | 2, 6, 8, 12 |
| `3a.c` | SJF scheduling | 1, 10 |
| `3b.c` | Round Robin scheduling | 3, 13 |
| `4.c` | Producer-Consumer | 6, 14 |
| `5.c` | IPC using FIFO (mkfifo) | 4, 15 |
| `6.c` | Banker's Algorithm | 8, 12 |
| `7a.c` | Worst Fit | 7 |
| `7b.c` | Best Fit | 5, 13 |
| `7c.c` | First Fit | 2, 10 |
| `8a.c` | LRU page replacement | 4, 11 |
| `8b.c` | Optimal page replacement | 9 |

Program 4 needs `-pthread`: `gcc 4.c -pthread && ./a.out`

The `.s` files are for Keil.
