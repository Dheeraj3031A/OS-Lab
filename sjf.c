/* Non-preemptive Shortest Job First (SJF) scheduling, all arrival times = 0 */
#include <stdio.h>

#define MAX 50

int main(void) {
    int n, bt[MAX], ct[MAX], done[MAX] = {0};
    int time = 0;
    float total_tat = 0, total_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("P%d burst time: ", i + 1);
        scanf("%d", &bt[i]);
    }

    for (int k = 0; k < n; k++) {
        int idx = -1;

        /* pick the unfinished process with the smallest burst time */
        for (int i = 0; i < n; i++) {
            if (!done[i] && (idx == -1 || bt[i] < bt[idx]))
                idx = i;
        }

        time += bt[idx];
        ct[idx] = time;
        done[idx] = 1;
    }

    printf("\nProcess  BT  CT  TAT  WT\n");
    for (int i = 0; i < n; i++) {
        int tat = ct[i];          /* arrival is 0, so TAT = CT */
        int wt = tat - bt[i];
        total_tat += tat;
        total_wt += wt;
        printf("P%-6d %3d %3d %4d %3d\n", i + 1, bt[i], ct[i], tat, wt);
    }

    printf("\nAverage turnaround time: %.2f\n", total_tat / n);
    printf("Average waiting time:    %.2f\n", total_wt / n);
    return 0;
}
