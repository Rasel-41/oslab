

#include <stdio.h>

int main()
{
    int n, tq, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rem[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    int completed = 0;
    int time = 0;

    printf("\nExecution Order:\n");

    while (completed < n)
    {
        for (i = 0; i < n; i++)
        {
            if (rem[i] > 0)
            {
                if (rem[i] <= tq)
                {
                    time += rem[i];
                    printf("P%d ", i + 1);

                    rem[i] = 0;
                    completed++;
                }
                else
                {
                    time += tq;
                    rem[i] -= tq;

                    printf("P%d ", i + 1);
                }
            }
        }
    }

    printf("\n\nTotal Time = %d\n", time);

    return 0;
}
