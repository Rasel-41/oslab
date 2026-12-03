
#include <stdio.h>

int main()
{
    int n, i;
    int at[10], bt[10], rt[10];
    int ct[10], tat[10], wt[10];
    int time = 0, complete = 0;
    int min, p;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    // Input
    for (i = 0; i < n; i++)
    {
        printf("Enter AT and BT of P%d: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);

        rt[i] = bt[i];
    }

    // SRTF
    while (complete < n)
    {
        min = 9999;
        p = -1;

        // Find shortest remaining time
        for (i = 0; i < n; i++)
        {
            if (at[i] <= time && rt[i] > 0 && rt[i] < min)
            {
                min = rt[i];
                p = i;
            }
        }

        // No process available
        if (p == -1)
        {
            time++;
        }
        else
        {
            rt[p]--;
            time++;

            // Process finished
            if (rt[p] == 0)
            {
                complete++;

                ct[p] = time;
                tat[p] = ct[p] - at[p];
                wt[p] = tat[p] - bt[p];
            }
        }
    }

    // Output
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i],
               ct[i], tat[i], wt[i]);
    }

    return 0;
}
