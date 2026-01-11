#include <stdio.h>
#include <stdlib.h>

int a[10][10], n, u, v, i, j, source;
int visited[10];

/* Create Graph */
void create()
{
    printf("\nEnter the number of vertices of the graph: ");
    scanf("%d", &n);

    printf("\nEnter the adjacency matrix of the graph:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

/* Breadth First Search */
void bfs(int source)
{
    int q[10];
    int front = -1, rear = -1;

    visited[source] = 1;
    q[++rear] = source;

    printf("\nThe reachable vertices are: ");

    while (front < rear)   /* FIXED CONDITION */
    {
        u = q[++front];

        for (v = 0; v < n; v++)
        {
            if ((a[u][v] == 1) && (visited[v] == 0))
            {
                visited[v] = 1;
                q[++rear] = v;
                printf("%d\t", v);
            }
        }
    }
}

/* Depth First Search */
void dfs(int v)
{
    printf("%d\t", v);
    visited[v] = 1;

    for (i = 0; i < n; i++)
    {
        if ((a[v][i] == 1) && (visited[i] == 0))
        {
            dfs(i);
        }
    }
}

/* Main Function */
int main()
{
    int choice;

    while (1)
    {
        printf("\n\n1. Create Graph");
        printf("\n2. BFS Traversal");
        printf("\n3. DFS Traversal");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                for (i = 0; i < n; i++)
                {
                    visited[i] = 0;
                }

                printf("\nEnter the source vertex: ");
                scanf("%d", &source);

                printf("\nNodes that are reachable from source node %d\n", source);
                bfs(source);
                break;

            case 3:
                for (i = 0; i < n; i++)
                {
                    visited[i] = 0;
                }

                printf("\nEnter the source vertex: ");
                scanf("%d", &source);

                printf("\nNodes that are reachable from source node %d\n", source);
                dfs(source);
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }

    //commits are out dated and mentt

    return 0;
}

