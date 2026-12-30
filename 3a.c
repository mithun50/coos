#include <stdio.h>
int main() {
    int n, i, s, k = 0, t = 0, at[20], bt[20], ct[20] = {0}; float T = 0, W = 0;
    printf("Enter the number of processes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter arrival time and burst time for process p%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);
    }
    while (k < n) {                        // k = finished processes
        for (s = -1, i = 0; i < n; i++)    // s = shortest job that has arrived
            if (!ct[i] && at[i] <= t && (s < 0 || bt[i] < bt[s])) s = i;
        if (s < 0) t++; else { ct[s] = t += bt[s]; k++; }
    }
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for (i = 0; i < n; i++) {
        int tat = ct[i] - at[i], wt = tat - bt[i]; T += tat; W += wt;
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", i + 1, at[i], bt[i], ct[i], tat, wt);
    }
    printf("\nAverage turn around time: %.2f\nAverage waiting time: %.2f\n", T / n, W / n);
}
