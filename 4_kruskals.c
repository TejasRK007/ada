#include <stdio.h>

int parent[10];

int find(int x) {

    while(parent[x] != 0)
        x = parent[x];

    return x;
}

int main() {

    int cost[10][10];
    int n, i, j;
    int min, mincost = 0;
    int a, b, u, v;
    int edges = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    // Input matrix
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= n; j++) {

            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    printf("\nMinimum Spanning Tree:\n");

    while(edges < n) {

        min = 999;

        // Find minimum edge
        for(i = 1; i <= n; i++) {
            for(j = 1; j <= n; j++) {

                if(cost[i][j] < min) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        u = find(u);
        v = find(v);

        // No cycle
        if(u != v) {

            printf("Edge (%d,%d) = %d\n", a, b, min);

            mincost += min;

            parent[v] = u;
            edges++;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    printf("Minimum Cost = %d\n", mincost);

    return 0;
}

// Time Complexity: O(E log E)
