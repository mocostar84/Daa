#include <stdio.h>
#include <time.h>

#define MAX 10

int adj[MAX][MAX], vis[MAX], n;

void BFS(int s)
{
    int q[MAX], f = 0, r = 0;

    vis[s] = 1;
    q[r++] = s;

    while(f < r)
    {
        int v = q[f++];
        printf("%d ", v);

        for(int i = 0; i < n; i++)
        {
            if(adj[v][i] == 1 && !vis[i])
            {
                q[r++] = i;
                vis[i] = 1;
            }
        }
    }
}

int main()
{
    int s;
    clock_t start, end;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &s);

    for(int i = 0; i < n; i++)
        vis[i] = 0;

    printf("BFS traversal: ");

    start = clock();
    BFS(s);
    end = clock();

    printf("\nTime = %f sec\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}