
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], rt[n], pr[n];
    int ct[n], tat[n], wt[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter AT BT Priority of P%d: ", i + 1);
        scanf("%d%d%d", &at[i], &bt[i], &pr[i]);

        rt[i] = bt[i];
    }

    int time = 0;
    int complete = 0;

    while (complete < n)
    {
        int p = -1;

        for (i = 0; i < n; i++)
        {
            if (at[i] <= time && rt[i] > 0)
            {
                if (p == -1 || pr[i] < pr[p])
                {
                    p = i;
                }
            }
        }

        if (p == -1)
        {
            time++;
        }
        else
        {
            rt[p]--;
            time++;

            if (rt[p] == 0)
            {
                complete++;

                ct[p] = time;
                tat[p] = ct[p] - at[p];
                wt[p] = tat[p] - bt[p];
            }
        }
    }

    printf("\nProcess\tAT\tBT\tPR\tCT\tTAT\tWT\n");

    for (i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\n",
               i + 1, at[i], bt[i], pr[i],
               ct[i], tat[i], wt[i]);
    }

    return 0;
}
