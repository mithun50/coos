#include <stdio.h>
int main() {
    int f, n, i, j, k, faults = 0, page[30], frame[10], last[10] = {0};
    printf("Enter number of frames: "); scanf("%d", &f);
    printf("Enter number of pages: "); scanf("%d", &n);
    printf("Enter reference string: "); for (i = 0; i < n; i++) scanf("%d", &page[i]);
    for (j = 0; j < f; j++) frame[j] = -1;
    for (i = 0; i < n; i++) {
        for (j = 0; j < f && frame[j] != page[i]; j++); // is the page in a frame?
        if (j == f)                                       // no: page fault
            for (faults++, j = 0, k = 1; k < f; k++)
                if (last[k] < last[j]) j = k;             // least recently used
        frame[j] = page[i]; last[j] = i + 1;
        printf("\n"); for (k = 0; k < f; k++) printf("%d\t", frame[k]);
    }
    printf("\nTotal Page Faults = %d\n", faults);
}
