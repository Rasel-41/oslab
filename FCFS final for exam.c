#include <stdio.h>

int main()
{
    int n;

    int at[10];
    int bt[10];
    int ct[10];
    int tat[10];
    int wt[10];

    float avg_tat = 0;
    float avg_wt = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input
    for (int i = 0; i < n; i++)
    {
        printf("Enter Arrival Time of P%d: ", i + 1);
        scanf("%d", &at[i]);

        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
    }

    // Completion Time
    ct[0] = at[0] + bt[0];

    for (int i = 1; i < n; i++)
    {
        if (ct[i - 1] < at[i])
        {
            ct[i] = at[i] + bt[i];
        }
        else
        {
            ct[i] = ct[i - 1] + bt[i];
        }
    }

    // Gantt Chart
    printf("\nGantt Chart:\n");

    printf("%d", at[0]);

    for (int i = 0; i < n; i++)
    {
        printf(" -- P%d -- %d", i + 1, ct[i]);
    }

    // TAT and WT
    for (int i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avg_tat = avg_tat + tat[i];
        avg_wt = avg_wt + wt[i];
    }

    avg_tat = avg_tat / n;
    avg_wt = avg_wt / n;

    // Output
    printf("\n\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for (int i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", avg_tat);
    printf("\nAverage Waiting Time = %.2f\n", avg_wt);

    return 0;
}
