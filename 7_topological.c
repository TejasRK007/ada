#include <stdio.h>

// Global variables
int a[10][10], v[10], s[10];
int n, top = -1;

// DFS function
void dfs(int i)
{
    int j;

    // Mark vertex as visited
    v[i] = 1;

    // Visit all adjacent vertices
    for(j = 0; j < n; j++)
    {
        if(a[i][j] == 1 && v[j] == 0)
        {
            dfs(j);
        }
    }
 
    // Push vertex into stack
    s[++top] = i;
}

int main()
{
    int i, j;

    // Read number of vertices
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // Read adjacency matrix
    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Call DFS for all vertices
    for(i = 0; i < n; i++)
    {
        if(v[i] == 0)
        {
            dfs(i);
        }
    }

    // Print topological order-
    printf("Topological Order:\n");

    while(top != -1)
    {
        printf("%d ", s[top--] + 1);
    }

    return 0;
}




// Enter number of vertices: 4

// Enter adjacency matrix:
// 0 1 1 0
// 0 0 0 1
// 0 0 0 1
// 0 0 0 0


//  1 3 2 4

// Time Complexity: O(V + E)
