#include <stdio.h>

#define MAX 10

int main()
{
    int n, i, j, a, b, u = 1, min, mincost = 0;
    int cost[MAX][MAX], visited[MAX] = {0};

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    visited[1] = 1;   // start from node 1

    printf("\nEdges in MST:\n");

    while(u < n)
    {
        min = 999;

        for(i = 1; i <= n; i++)
        {
            if(visited[i])
            {
                for(j = 1; j <= n; j++)
                {
                    if(!visited[j] && cost[i][j] != 0)
                    {
                        if(cost[i][j] < min)
                        {
                            min = cost[i][j];
                            a = i;
                            b = j;
                        }
                    }
                }
            }
        }

        visited[b] = 1;
        printf("%d - %d : %d\n", a, b, min);
        mincost += min;
        u++;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}