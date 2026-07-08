#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int ks(int W, int wt[], int val[], int n)
{
    if(n == 0 || W == 0)
        return 0;

    if(wt[n-1] > W)
        return ks(W, wt, val, n-1);

    return max(val[n-1] + ks(W-wt[n-1], wt, val, n-1),ks(W, wt, val, n-1));
}

int main()
{
    int n, W, i;
    int val[10], wt[10];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d%d", &val[i], &wt[i]);

    scanf("%d", &W);

    printf("%d", ks(W, wt, val, n));

    return 0;
}





// 3

// 60 10
// 100 20
// 120 30

// 50


// 220

// Time Complexity: O(n * W)
