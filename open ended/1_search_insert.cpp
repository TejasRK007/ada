#include <stdio.h>

int searchInsert(int nums[], int n, int target) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target)
            return mid;
        else if (nums[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return low;   // position where target should be inserted
}

int main() {
    int nums[] = {1, 3, 5, 6};
    int n = sizeof(nums) / sizeof(nums[0]);

    int target;
    printf("Enter target: ");
    scanf("%d", &target);

    printf("Insert/Search Position: %d\n",
           searchInsert(nums, n, target));

    return 0;
}

// Time Complexity: O(log n)
