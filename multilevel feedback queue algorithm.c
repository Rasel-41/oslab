
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], rem[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    int tq = 2;

    printf("\nQueue 1:\n");

    for (i = 0; i < n; i++)
    {
        if (rem[i] > tq)
        {
            printf("P%d ", i + 1);
            rem[i] = rem[i] - tq;
        }
    }

    printf("\n\nQueue 2:\n");

    for (i = 0; i < n; i++)
    {
        if (rem[i] > 0)
        {
            printf("P%d ", i + 1);
        }
    }

    return 0;
}
