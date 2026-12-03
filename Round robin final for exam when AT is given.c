
#include <stdio.h>

int main()
{
    int n;

    int at[10];
    int bt[10];
    int rem[10];
    int ct[10];
    int tat[10];
    int wt[10];

    int quantum;
    int time = 0;
    int done;

    float avg_tat = 0;
    float avg_wt = 0;


    // ================= INPUT =================

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter Arrival Time of P%d: ", i + 1);
        scanf("%d", &at[i]);

        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &quantum);


    // ================= ROUND ROBIN =================

    printf("\nGantt Chart:\n");

    while (1)
    {
        done = 1;

        for (int i = 0; i < n; i++)
        {
            if (at[i] <= time && rem[i] > 0)
            {
                done = 0;

                printf("P%d ", i + 1);

                if (rem[i] > quantum)
                {
                    time = time + quantum;
                    rem[i] = rem[i] - quantum;

                    printf("(%d) ", time);
                }
                else
                {
                    time = time + rem[i];
                    rem[i] = 0;

                    ct[i] = time;

                    printf("(%d) ", time);
                }
            }
        }

        if (done == 1)
        {
            break;
        }

        // If no process has arrived yet
        if (done == 1)
        {
            time++;
        }
    }


    // ================= CALCULATION =================

    for (int i = 0; i < n; i++)
    {
        // Turnaround Time
        tat[i] = ct[i] - at[i];

        // Waiting Time
        wt[i] = tat[i] - bt[i];

        avg_tat = avg_tat + tat[i];
        avg_wt = avg_wt + wt[i];
    }

    avg_tat = avg_tat / n;
    avg_wt = avg_wt / n;


    // ================= OUTPUT =================

    printf("\n\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for (int i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1,
               at[i],
               bt[i],
               ct[i],
               tat[i],
               wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", avg_tat);
    printf("\nAverage Waiting Time = %.2f\n", avg_wt);

    return 0;
}
