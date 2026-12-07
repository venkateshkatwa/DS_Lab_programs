#include <stdio.h>
#define MAX 20

int a[MAX][MAX], visited[MAX];
int n;

void dfs(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for (i = 0; i < n; i++)
    {
        if (a[v][i] == 1 && visited[i] == 0)
            dfs(i);
    }
}

int main()
{
    int i, j, connected = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS traversal: ");
    dfs(0);

    printf("\n");

    for (i = 0; i < n; i++)
    {
        if (visited[i] == 0)
        {
            connected = 0;
            break;
        }
    }

    if (connected == 1)
        printf("The graph is connected");
    else
        printf("The graph is not connected");

    return 0;
}
