#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2)
        return n;

    int a = 1;
    int b = 2;

    for (int i = 3; i <= n; i++) {
        int c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main() {
    int n;

    printf("Enter number of stairs: ");
    scanf("%d", &n);

    printf("Number of ways = %d\n", climbStairs(n));

    return 0;
}

// Time Complexity: O(n)
