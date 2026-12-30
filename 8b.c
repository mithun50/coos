#include <stdio.h>
int main() {
    int f, n, i, j, k, t, far, faults = 0, page[50], frame[10];
    printf("Enter number of pages: "); scanf("%d", &n);
    printf("Enter the page reference string: "); for (i = 0; i < n; i++) scanf("%d", &page[i]);
    printf("Enter number of frames: "); scanf("%d", &f);
    for (j = 0; j < f; j++) frame[j] = -1;
    printf("\nPages\tFrames\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < f && frame[j] != page[i]; j++);   // is the page in a frame?
        if (j == f)                                       // no: page fault
            for (faults++, far = -1, k = 0; k < f; k++) {
                for (t = frame[k] < 0 ? 99 : i + 1; t < n && page[t] != frame[k]; t++);
                if (t > far) { far = t; j = k; }          // needed farthest away
            }
        frame[j] = page[i]; printf("%d\t", page[i]);
        for (k = 0; k < f; k++) printf("%d ", frame[k]);
        printf("\n");
    }
    printf("\nTotal Page Faults = %d\n", faults);
}
