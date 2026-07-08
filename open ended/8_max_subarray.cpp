#include <stdio.h>

int maxSubArray(int nums[], int n) {
    int maxSum = nums[0];
    int sum = 0;

    for(int i = 0; i < n; i++) {
        sum += nums[i];

        if(sum > maxSum)
            maxSum = sum;

        if(sum < 0)
            sum = 0;
    }

    return maxSum;
}

int main() {
    int nums[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(nums) / sizeof(nums[0]);

    printf("Maximum Subarray Sum = %d\n", maxSubArray(nums, n));

    return 0;
}

// Time Complexity: O(n)
