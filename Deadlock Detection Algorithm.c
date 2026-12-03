
#include <stdio.h>

int main()
{
    int n, m;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter number of resources: ");
    scanf("%d", &m);

    int allocation[10][10];
    int request[10][10];
    int available[10];

    int finish[10];

    // Input Allocation Matrix
    printf("\nEnter Allocation Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &allocation[i][j]);
        }
    }

    // Input Request Matrix
    printf("\nEnter Request Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &request[i][j]);
        }
    }

    // Input Available
    printf("\nEnter Available Resources:\n");

    for (int j = 0; j < m; j++)
    {
        scanf("%d", &available[j]);
    }

    // Initially all processes are unfinished
    for (int i = 0; i < n; i++)
    {
        finish[i] = 0;
    }

    int count = 0;

    // Deadlock Detection
    while (count < n)
    {
        int found = 0;

        for (int i = 0; i < n; i++)
        {
            if (finish[i] == 0)
            {
                int possible = 1;

                // Check Request <= Available
                for (int j = 0; j < m; j++)
                {
                    if (request[i][j] > available[j])
                    {
                        possible = 0;
                        break;
                    }
                }

                // Process can finish
                if (possible == 1)
                {
                    // Release allocated resources
                    for (int j = 0; j < m; j++)
                    {
                        available[j] += allocation[i][j];
                    }

                    finish[i] = 1;
                    count++;

                    found = 1;
                }
            }
        }

        // No process can finish
        if (found == 0)
        {
            break;
        }
    }

    // Check for deadlock
    int deadlock = 0;

    for (int i = 0; i < n; i++)
    {
        if (finish[i] == 0)
        {
            deadlock = 1;
            break;
        }
    }

    if (deadlock == 1)
    {
        printf("\nDeadlock Detected!\n");

        printf("Deadlocked Processes: ");

        for (int i = 0; i < n; i++)
        {
            if (finish[i] == 0)
            {
                printf("P%d ", i);
            }
        }

        printf("\n");
    }
    else
    {
        printf("\nNo Deadlock Detected.\n");
    }

    return 0;
}
