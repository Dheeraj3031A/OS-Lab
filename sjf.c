#include <stdio.h>

#define MAX 20

int main(void) {
    int n, bt[MAX], ct[MAX], tat[MAX], wt[MAX];
    float total_ct = 0, total_tat = 0, total_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("P%d burst time: ", i + 1);
        scanf("%d", &bt[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (bt[j] > bt[j + 1]) {
                int t = bt[j];
                bt[j] = bt[j + 1];
                bt[j + 1] = t;
            }
        }
    }

    ct[0] = bt[0];
    for (int i = 1; i < n; i++)
        ct[i] = ct[i - 1] + bt[i];

    for (int i = 0; i < n; i++) {
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];

        total_ct  += ct[i];
        total_tat += tat[i];
        total_wt  += wt[i];
    }

    printf("\n BT  CT  TAT  WT   (in execution order)\n");
    for (int i = 0; i < n; i++)
        printf("%3d %3d %4d %3d\n", bt[i], ct[i], tat[i], wt[i]);

    printf("\nAverage completion time: %.2f\n", total_ct / n);
    printf("Average turnaround time: %.2f\n", total_tat / n);
    printf("Average waiting time:    %.2f\n", total_wt / n);
    return 0;
}
