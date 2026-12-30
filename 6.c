#include <stdio.h>
int main() {
    int p, r, i, j, k, max[10][10], alloc[10][10], avail[10], done[10] = {0}, seq[10];
    printf("Enter the number of process: "); scanf("%d", &p);
    printf("Enter the number of resources: "); scanf("%d", &r);
    for (k = 0; k < 2; k++) {                    // k = 0: max, k = 1: allocation
        printf("Enter the %s for each process:\n", k ? "allocation" : "max matrix");
        for (i = 0; i < p; i++)
            for (printf("For process %d: ", i + 1), j = 0; j < r; j++)
                scanf("%d", k ? &alloc[i][j] : &max[i][j]);
    }
    printf("Enter the available resources: "); for (j = 0; j < r; j++) scanf("%d", &avail[j]);
    for (k = 0; k < p; k++) {
        printf("\nMax matrix\tAllocation matrix\n");
        for (i = 0; i < p; i++, printf("\n")) {
            for (j = 0; j < r; j++) printf("%d ", max[i][j]);
            printf("\t\t"); for (j = 0; j < r; j++) printf("%d ", alloc[i][j]);
        }
        for (i = 0; i < p; i++) {                // find a process that can finish
            for (j = 0; j < r && max[i][j] - alloc[i][j] <= avail[j]; j++);
            if (!done[i] && j == r) break;
        }
        if (i == p) { printf("\nThe system is in unsafe state\n"); return 0; }
        printf("\nProcess %d ran to completion\n", i + 1); done[i] = 1; seq[k] = i + 1;
        for (j = 0; j < r; j++) { avail[j] += alloc[i][j]; max[i][j] = alloc[i][j] = 0; }
    }
    printf("\nSystem is in safe state\nSafe sequence: < ");
    for (i = 0; i < p; i++) printf("%d ", seq[i]);
    printf(">\n");
}
