#include <stdio.h>

int main()
{
    int n, i, j, start, u, min;
    int cost[10][10], dist[10], visited[10];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // Read cost matrix
    printf("Enter cost matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    start--;

    // Initialize arrays
    for(i = 0; i < n; i++)
    {
        dist[i] = cost[start][i];
        visited[i] = 0;
    }


    visited[start] = 1;

    // Dijkstra Algorithm
    for(i = 1; i < n; i++)
    {
        min = 999;

        // Find minimum distance vertex
        for(j = 0; j < n; j++)
            if(!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }

        visited[u] = 1;

        // Update distances
        for(j = 0; j < n; j++)
            if(!visited[j] && dist[u] + cost[u][j] < dist[j])
                dist[j] = dist[u] + cost[u][j];
    }

    // Print shortest paths
    printf("\nShortest Paths:\n");

    for(i = 0; i < n; i++)
        if(i != start)
            printf("%d -> %d = %d\n",start + 1, i + 1, dist[i]);

    return 0;
}




// Enter number of vertices: 3

// Enter cost matrix:
// 0 1 4
// 1 0 
// 4 2 0

// Enter starting vertex: 1

// Shortest Paths:
// 1 -> 2 = 1
// 1 -> 3 = 3

// Time Complexity: O(V^2)
