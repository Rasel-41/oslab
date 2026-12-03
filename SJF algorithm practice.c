#include <stdio.h>

int main()
{
    int n, i, j, temp;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int p[n], at[n], bt[n];
    int ct[n], wt[n], tat[n];
    float avg_wt = 0, avg_tat = 0;

    // Input
    for (i = 0; i < n; i++)
    {
        p[i] = i + 1;

        printf("\nProcess P%d\n", p[i]);

        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);

        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
    }

    // Sort by Burst Time (Simple SJF)
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (bt[i] > bt[j])
            {
                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;

                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    // Completion Time
    ct[0] = at[0] + bt[0];

    for (i = 1; i < n; i++)
    {
        if (ct[i - 1] < at[i])
            ct[i] = at[i] + bt[i];
        else
            ct[i] = ct[i - 1] + bt[i];
    }

    // TAT and WT
    for (i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avg_wt += wt[i];
        avg_tat += tat[i];
    }

    avg_wt /= n;
    avg_tat /= n;

    // Output
    printf("\n------------------------------------------------------------\n");
    printf("Process\tAT\tBT\tCT\tWT\tTAT\n");
    printf("------------------------------------------------------------\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i], at[i], bt[i],
               ct[i], wt[i], tat[i]);
    }

    printf("------------------------------------------------------------\n");
    printf("Average Waiting Time = %.2f\n", avg_wt);
    printf("Average Turnaround Time = %.2f\n", avg_tat);

    return 0;
}
