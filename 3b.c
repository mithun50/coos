#include <stdio.h>
int main() {
    int n, q, i, left, t = 0, bt[10], rem[10], tat[10]; float T = 0, W = 0;
    printf("Enter the number of processes: "); scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter the burst time for process %d: ", i + 1);
        scanf("%d", &bt[i]); rem[i] = bt[i];
    }
    printf("Enter the size of time slice: "); scanf("%d", &q);
    for (i = 0, left = n; left > 0; i = (i + 1) % n)     // go round and round
        if (rem[i] > 0) {
            t += rem[i] < q ? rem[i] : q; rem[i] -= q; // run one slice or less
            if (rem[i] <= 0) { tat[i] = t; T += t; W += t - bt[i]; left--; }
        }
    printf("The average turnaround time: %.2f\nThe average waiting time is %.4f\n", T/n, W/n);
    printf("\nProcess\tBurst time\tWaiting time\tTurnaround time\n");
    for (i = 0; i < n; i++) printf("%d\t%d\t\t%d\t\t%d\n", i+1, bt[i], tat[i]-bt[i], tat[i]);
}
