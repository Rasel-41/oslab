
#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], bt[n], pr[n], wt[n], tat[n];
    int completed[n];

    for (i = 0; i < n; i++)
    {
        pid[i] = i + 1;

        printf("\nProcess P%d\n", pid[i]);

        printf("Burst Time: ");
        scanf("%d", &bt[i]);

        printf("Priority: ");
        scanf("%d", &pr[i]);

        completed[i] = 0;
    }

    int time = 0, count = 0;

    while (count < n)
    {
        int highest = -1;

        for (i = 0; i < n; i++)
        {
            if (completed[i] == 0)
            {
                if (highest == -1 || pr[i] < pr[highest])
                {
                    highest = i;
                }
            }
        }

        wt[highest] = time;
        time += bt[highest];
        tat[highest] = wt[highest] + bt[highest];

        completed[highest] = 1;
        count++;
    }

    float avgWT = 0, avgTAT = 0;

    printf("\nPID\tBT\tPriority\tWT\tTAT\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t\t%d\t%d\n",
               pid[i], bt[i], pr[i], wt[i], tat[i]);

        avgWT += wt[i];
        avgTAT += tat[i];
    }

    printf("\nAverage Waiting Time = %.2f", avgWT / n);
    printf("\nAverage Turnaround Time = %.2f\n", avgTAT / n);

    return 0;
}
