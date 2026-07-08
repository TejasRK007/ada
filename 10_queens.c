#include <stdio.h>

int board[10], n;

int safe(int row, int col)
{
    for(int i = 0; i < row; i++)
    {
        // Same column or diagonal
        if(board[i] == col || 
           board[i] - i == col - row || 
           board[i] + i == col + row)
        {
            return 0;
        }
    }
    return 1;
}

void solve(int row)
{
    if(row == n)
    {
        printf("\nSolution:\n");

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i] == j)
                    printf("Q ");
                else
                    printf("* ");
            }

            printf("\n");
        }

        return;
    }

    for(int col = 0; col < n; col++)
    {
        if(safe(row, col))
        {
            board[row] = col;
            solve(row + 1);
        }
    }
}

int main()
{
    printf("Enter number of queens: ");
    scanf("%d", &n);

    solve(0);

    return 0;
}


// 1. Dijkstra (dijkstra.c)
//     * Using adjacency matrix: O(V²)
//     * Using priority queue + adjacency list: O((V + E) log V)
//         (V = vertices, E = edges)
// 2. Topological Sort (topological.c)
//     * O(V + E)
// 3. 0/1 Knapsack (_knapsack.c)
//     * Dynamic Programming version: O(n × W)
//         (n = number of items, W = capacity)
// 4. Subset Sum (_subset.c)
//     * Backtracking/recursive version: O(2ⁿ)
//     * DP version: O(n × sum)
// 5. N-Queens (_queens.c)
//     * Worst case: O(N!)


// Time Complexity: O(n!)
