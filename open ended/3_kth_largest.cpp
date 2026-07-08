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

int findKthLargest(int nums[], int n, int k) {
    sort(nums, n);
    return nums[n - k];
}

int main() {
    int nums[] = {3, 2, 1, 5, 6, 4};
    int n = sizeof(nums) / sizeof(nums[0]);
    int k = 2;

    printf("Kth Largest Element: %d\n",
           findKthLargest(nums, n, k));

    return 0;
}

// Time Complexity: O(n^2)
