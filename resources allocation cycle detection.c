#include <stdio.h>

int graph[20][20];
int visited[20];
int path[20];

int total;

int dfs(int node)
{
    visited[node] = 1;
    path[node] = 1;

    for (int i = 0; i < total; i++)
    {
        if (graph[node][i] == 1)
        {
            if (path[i] == 1)
            {
                return 1;
            }

            if (visited[i] == 0)
            {
                if (dfs(i))
                {
                    return 1;
                }
            }
        }
    }

    path[node] = 0;
    return 0;
}

int main()
{
    int processes, resources;
    int edges;
    int u, v;

    printf("Enter number of processes: ");
    scanf("%d", &processes);

    printf("Enter number of resources: ");
    scanf("%d", &resources);

    total = processes + resources;

    /* Initialize graph */
    for (int i = 0; i < total; i++)
    {
        visited[i] = 0;
        path[i] = 0;

        for (int j = 0; j < total; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("\nNode numbering:\n");
    printf("Process: 0 to %d\n", processes - 1);
    printf("Resource: %d to %d\n", processes, total - 1);

    printf("\nEnter edges (u v):\n");

    for (int i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
    }

    /* Cycle detection */
    for (int i = 0; i < total; i++)
    {
        if (visited[i] == 0)
        {
            if (dfs(i))
            {
                printf("\nCycle detected!\n");
                printf("Deadlock may occur.\n");
                return 0;
            }
        }
    }

    printf("\nNo cycle detected.\n");
    printf("No deadlock.\n");

    return 0;
}
