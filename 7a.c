#include <stdio.h>
int main() {
    int m, n, i, j, b, block[20], p[20];
    printf("Enter no of blocks: "); scanf("%d", &m);
    for (i = 0; i < m; i++) scanf("%d", &block[i]);
    printf("Enter the no of process: "); scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &p[i]);
    printf("\nProcess\tSize\tBlock\n");
    for (i = 0; i < n; i++) {
        for (b = -1, j = 0; j < m; j++)
            if (block[j] >= p[i] && (b < 0 || block[j] > block[b])) b = j;
        if (b < 0) printf("%d\t%d\tN/A\n", i + 1, p[i]);
        else { printf("%d\t%d\t%d\n", i + 1, p[i], b + 1); block[b] -= p[i]; }
    }
}
