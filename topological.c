#include <stdio.h>
#include <time.h>

#define MAX 10

int graph[MAX][MAX], visited[MAX], stack[MAX];
int n, top = -1;

// DFS Function
void dfs(int v)
{
    visited[v] = 1;

    for(int i = 0; i < n; i++)
    {
        if(graph[v][i] && !visited[i])
            dfs(i);
    }

    stack[++top] = v;
}

// Topological Sort
void topologicalSort()
{
    for(int i = 0; i < n; i++)
    {
        if(!visited[i])
            dfs(i);
    }

    printf("\nTopological Order:\n");

    while(top != -1)
        printf("%d ", stack[top--]);
}

int main()
{
    int i, j;
    clock_t start, end;
    double cpu_time;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    // Start Time
    start = clock();

    topologicalSort();

    // End Time
    end = clock();

    // Calculate CPU Time
    cpu_time = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\n\nExecution Time = %f seconds", cpu_time);

    return 0;
}