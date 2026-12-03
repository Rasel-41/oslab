#include <stdio.h>

int main()
{
    int n, m;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter number of resources: ");
    scanf("%d", &m);

    int allocation[n][m];
    int max[n][m];
    int need[n][m];
    int available[m];

    int finish[n];
    int safeSequence[n];

    // Input Allocation Matrix
    printf("\nEnter Allocation Matrix:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            scanf("%d", &allocation[i][j]);
        }
    }

    // Input Maximum Matrix
    printf("\nEnter Max Matrix:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            scanf("%d", &max[i][j]);
        }
    }

    // Input Available Resources
    printf("\nEnter Available Resources:\n");
    for(int j = 0; j < m; j++)
    {
        scanf("%d", &available[j]);
    }

    // Calculate Need Matrix
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }

    // Initially no process is finished
    for(int i = 0; i < n; i++)
    {
        finish[i] = 0;
    }

    int count = 0;

    // Find Safe Sequence
    while(count < n)
    {
        int found = 0;

        for(int i = 0; i < n; i++)
        {
            if(finish[i] == 0)
            {
                int possible = 1;

                // Check Need <= Available
                for(int j = 0; j < m; j++)
                {
                    if(need[i][j] > available[j])
                    {
                        possible = 0;
                        break;
                    }
                }

                // If process can finish
                if(possible == 1)
                {
                    // Release its allocated resources
                    for(int j = 0; j < m; j++)
                    {
                        available[j] = available[j] + allocation[i][j];
                    }

                    safeSequence[count] = i;
                    count++;

                    finish[i] = 1;
                    found = 1;
                }
            }
        }

        // No process can finish
        if(found == 0)
        {
            printf("\nSystem is NOT in a Safe State.\n");
            return 0;
        }
    }

    // Print Need Matrix
    printf("\nNeed Matrix:\n");
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            printf("%d ", need[i][j]);
        }
        printf("\n");
    }

    // Print Safe Sequence
    printf("\nSystem is in a Safe State.\n");

    printf("Safe Sequence: ");

    for(int i = 0; i < n; i++)
    {
        printf("P%d", safeSequence[i]);

        if(i != n - 1)
        {
            printf(" -> ");
        }
    }

    printf("\n");

    return 0;
}
