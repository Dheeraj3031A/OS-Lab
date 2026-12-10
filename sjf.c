#include <stdio.h>

int main(void) {
    int n, pid[MAX], bt[MAX], ct[MAX], tat[MAX], wt[MAX];
    int time = 0;
    float total_ct = 0, total_tat = 0, total_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("P%d burst time: ", i + 1);
        scanf("%d", &bt[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (bt[j] > bt[j + 1]) {
                int t = bt[j];  bt[j] = bt[j + 1];  bt[j + 1] = t;
                t = pid[j];     pid[j] = pid[j + 1]; pid[j + 1] = t;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        time += bt[i];
        ct[i] = time;
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];

        total_ct  += ct[i];
        total_tat += tat[i];
        total_wt  += wt[i];
    }

    printf("\nProcess  BT  CT  TAT  WT   (in execution order)\n");
    for (int i = 0; i < n; i++)
        printf("P%-6d %3d %3d %4d %3d\n", pid[i], bt[i], ct[i], tat[i], wt[i]);

    printf("\nAverage completion time: %.2f\n", total_ct / n);
    printf("Average turnaround time: %.2f\n", total_tat / n);
    printf("Average waiting time:    %.2f\n", total_wt / n);
    return 0;
}
