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

    int time = 0;
    int completed = 0;

    int index;
    int min;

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

    // ================= SRTF =================

    printf("\nGantt Chart:\n");
    printf("0 ");

    while (completed < n)
    {
        index = -1;
        min = 9999;

        // Find shortest remaining time
        for (int i = 0; i < n; i++)
        {
            if (at[i] <= time && rem[i] > 0)
            {
                if (rem[i] < min)
                {
                    min = rem[i];
                    index = i;
                }
            }
        }

        // If no process has arrived
        if (index == -1)
        {
            time++;
        }
        else
        {
            printf("P%d ", index + 1);

            rem[index]--;
            time++;

            printf("%d ", time);

            // Process completed
            if (rem[index] == 0)
            {
                ct[index] = time;
                completed++;
            }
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
