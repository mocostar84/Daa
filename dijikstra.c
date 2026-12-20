#include <stdio.h>

#define MAX 10
#define INF 999

int graph[MAX][MAX], dist[MAX], visited[MAX], n;

// Dijkstra Function
void dijkstra(int start)
{
    int i, j, u, min;

    // Initialize distance and visited arrays
    for(i = 0; i < n; i++)
    {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[start] = 0;

    // Find shortest path
    for(i = 0; i < n; i++)
    {
        min = INF;

        // Find minimum distance vertex
        for(j = 0; j < n; j++)
        {
            if(!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        visited[u] = 1;

        // Update distances
        for(j = 0; j < n; j++)
        {
            if(graph[u][j] && !visited[j] &&
               dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
            }
        }
    }

    // Print shortest distances
    printf("\nShortest Paths:\n");

    for(i = 0; i < n; i++)
        printf("%d -> %d = %d\n", start, i, dist[i]);
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    // Input graph
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    dijkstra(start);

    return 0;
}