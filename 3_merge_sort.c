#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 5000

// Merge function
void merge(int arr[], int low, int mid, int high) {

    int temp[MAX];

    int i = low;
    int j = mid + 1;
    int k = low;

    while(i <= mid && j <= high) {

        if(arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        }
        else {
            temp[k++] = arr[j++];
        }
    }

    while(i <= mid)
        temp[k++] = arr[i++];

    while(j <= high)
        temp[k++] = arr[j++];

    // Copy back
    for(i = low; i <= high; i++) {
        arr[i] = temp[i];
    }
}

// Merge Sort
void merge_sort(int arr[], int low, int high) {

    if(low < high) {

        int mid = (low + high) / 2;

        merge_sort(arr, low, mid);
        merge_sort(arr, mid + 1, high);

        merge(arr, low, mid, high);
    }
}

int main() {

    int arr[MAX];

    int n, i;
    clock_t start, end;
    double time_taken;

    srand(time(NULL));

    printf("\n--- Merge Sort Analysis ---\n");
    printf("n\tTime(sec)\n");

    for(n = 1000; n <= 5000; n += 1000) {

        // Generate random numbers
        for(i = 0; i < n; i++) {
            arr[i] = rand() % 10000;
        }

        start = clock();

        merge_sort(arr, 0, n - 1);

        end = clock();

        time_taken =
        (double)(end - start) / CLOCKS_PER_SEC;

        printf("%d\t%f\n", n, time_taken);
    }

    return 0;
}

// Time Complexity: O(n log n)
