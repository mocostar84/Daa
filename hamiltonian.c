#include <stdio.h>

#define MAX 10

int graph[MAX][MAX], visited[MAX], n;

int hamiltonian(int current, int count)
{
    if (count == n)
        return graph[current][0];

    for (int i = 0; i < n; i++)
    {
        if (graph[current][i] == 1 && visited[i] == 0)
        {
            visited[i] = 1;

            if (hamiltonian(i, count + 1))
                return 1;

            visited[i] = 0;
        }
    }

    return 0;
}

int main()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    visited[0] = 1;

    if (hamiltonian(0, 1))
        printf("Hamiltonian Cycle Exists");
    else
        printf("Hamiltonian Cycle Does Not Exist");

    return 0;
}