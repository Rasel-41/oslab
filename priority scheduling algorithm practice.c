#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], q[n];
    int ct[n], tat[n], wt[n];
    int completed[n];

    for(i = 0; i < n; i++)
    {
        printf("\nProcess P%d\n", i + 1);

        printf("Arrival Time: ");
        scanf("%d", &at[i]);

        printf("Burst Time: ");
        scanf("%d", &bt[i]);

        printf("Queue Number (1 or 2): ");
        scanf("%d", &q[i]);

        completed[i] = 0;
    }

    int time = 0;

    printf("\nExecution Order:\n");

    /* Queue 1 */
    for(i = 0; i < n; i++)
    {
        if(q[i] == 1)
        {
            if(time < at[i])
                time = at[i];

            printf("P%d ", i + 1);

            time += bt[i];
            ct[i] = time;

            completed[i] = 1;
        }
    }

    /* Queue 2 */
    for(i = 0; i < n; i++)
    {
        if(q[i] == 2)
        {
            if(time < at[i])
                time = at[i];

            printf("P%d ", i + 1);

            time += bt[i];
            ct[i] = time;

            completed[i] = 1;
        }
    }

    float avgWT = 0, avgTAT = 0;

    printf("\n\nPID\tAT\tBT\tQ\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgWT += wt[i];
        avgTAT += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], q[i],
               ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time = %.2f",
           avgWT / n);

    printf("\nAverage Turnaround Time = %.2f\n",
           avgTAT / n);

    return 0;
}
