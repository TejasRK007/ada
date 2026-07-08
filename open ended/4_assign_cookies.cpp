#include <stdio.h>

void sort(int arr[], int n) {
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int findContentChildren(int g[], int m, int s[], int n) {
    sort(g, m);
    sort(s, n);

    int i = 0, j = 0;

    while(i < m && j < n) {
        if(s[j] >= g[i]) {
            i++;   // child satisfied
        }
        j++;       // move to next cookie
    }

    return i;
}

int main() {
    int g[] = {1, 2, 3};
    int s[] = {1, 1};

    int m = sizeof(g) / sizeof(g[0]);
    int n = sizeof(s) / sizeof(s[0]);

    printf("%d\n", findContentChildren(g, m, s, n));

    return 0;
}

// Time Complexity: O(n^2)
