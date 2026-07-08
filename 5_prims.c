#include <stdio.h>

int main() {

    int cost[10][10];
    int visited[10] = {0};

    int n, i, j;
    int min, mincost = 0;
    int a, b;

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

    visited[1] = 1;

    printf("\nMinimum Spanning Tree:\n");

    for(int edge = 1; edge < n; edge++) {

        min = 999;

        // Find minimum edge
        for(i = 1; i <= n; i++) {

            if(visited[i]) {

                for(j = 1; j <= n; j++) {

                    if(!visited[j] && cost[i][j] < min) {

                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        printf("Edge (%d,%d) = %d\n", a, b, min);

        mincost += min;

        visited[b] = 1;
    }

    printf("Minimum Cost = %d\n", mincost);

    return 0;
}

// Time Complexity: O(V^2)
