#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], pr[n];
    int ct[n], tat[n], wt[n];
    int completed[n];

    for (i = 0; i < n; i++)
    {
        pid[i] = i + 1;

        printf("\nProcess P%d\n", pid[i]);

        printf("Arrival Time: ");
        scanf("%d", &at[i]);

        printf("Burst Time: ");
        scanf("%d", &bt[i]);

        printf("Priority: ");
        scanf("%d", &pr[i]);

        completed[i] = 0;
    }

    int time = 0;
    int count = 0;

    while (count < n)
    {
        int highest = -1;

        for (i = 0; i < n; i++)
        {
            if (completed[i] == 0 && at[i] <= time)
            {
                if (highest == -1 || pr[i] < pr[highest])
                {
                    highest = i;
                }
            }
        }

        if (highest == -1)
        {
            time++;
            continue;
        }

        wt[highest] = time - at[highest];

        time += bt[highest];

        ct[highest] = time;

        tat[highest] = ct[highest] - at[highest];

        completed[highest] = 1;
        count++;
    }

    float avgWT = 0, avgTAT = 0;

    printf("\nPID\tAT\tBT\tPR\tCT\tTAT\tWT\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               pid[i], at[i], bt[i], pr[i],
               ct[i], tat[i], wt[i]);

        avgWT += wt[i];
        avgTAT += tat[i];
    }

    printf("\nAverage Waiting Time = %.2f",
           avgWT / n);

    printf("\nAverage Turnaround Time = %.2f\n",
           avgTAT / n);

    return 0;
}