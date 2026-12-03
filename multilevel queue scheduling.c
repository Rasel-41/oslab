
#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int bt[n], q[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter Burst Time of P%d: ", i + 1);
        scanf("%d", &bt[i]);

        printf("Enter Queue Number (1 or 2): ");
        scanf("%d", &q[i]);
    }

    printf("\nExecution Order:\n");

    for (i = 0; i < n; i++)
    {
        if (q[i] == 1)
        {
            printf("P%d ", i + 1);
        }
    }

    for (i = 0; i < n; i++)
    {
        if (q[i] == 2)
        {
            printf("P%d ", i + 1);
        }
    }

    return 0;
}
