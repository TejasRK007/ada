#include <stdio.h>

int main() {

    int n, i, j;
    int duplicate = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array
    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Check duplicates
    for(i = 0; i < n; i++) {

        for(j = i + 1; j < n; j++) {

            if(arr[i] == arr[j]) {
                duplicate = 1;
            }
        }
    }

    // Output
    if(duplicate == 1)
        printf("Duplicate elements found");
    else
        printf("All elements are unique");

    return 0;
}

// Time Complexity: O(n^2)
