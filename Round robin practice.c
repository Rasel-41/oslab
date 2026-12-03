#include <stdio.h>

int main()
{
    int n, tq, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], rem[n];
    int ct[n], tat[n], wt[n];

    for (i = 0; i < n; i++)
    {
        printf("\nProcess P%d\n", i + 1);

        printf("Arrival Time: ");
        scanf("%d", &at[i]);

        printf("Burst Time: ");
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &tq);

    int completed = 0;
    int time = 0;

    printf("\nExecution Order:\n");

    while (completed < n)
    {
        int found = 0;

        for (i = 0; i < n; i++)
        {
            if (at[i] <= time && rem[i] > 0)
            {
                found = 1;

                printf("P%d ", i + 1);

                if (rem[i] <= tq)
                {
                    time += rem[i];
                    rem[i] = 0;

                    ct[i] = time;
                    completed++;
                }
                else
                {
                    time += tq;
                    rem[i] -= tq;
                }
            }
        }

        if (found == 0)
        {
            time++;
        }
    }

    float totalWT = 0, totalTAT = 0;

    printf("\n\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for (i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        totalWT += wt[i];
        totalTAT += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i],
               ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time = %.2f",
           totalWT / n);

    printf("\nAverage Turnaround Time = %.2f\n",
           totalTAT / n);

    return 0;
}
