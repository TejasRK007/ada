#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 5000

// Quick Sort Function
void quicksort(int arr[], int low, int high) {

    int i, j, pivot, temp;

    if(low < high) {

        pivot = arr[low];
        i = low;
        j = high;

        while(i < j) {

            while(arr[i] <= pivot && i < high)
                i++;

            while(arr[j] > pivot)
                j--;

            if(i < j) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        // Place pivot in correct position
        temp = arr[low];
        arr[low] = arr[j];
        arr[j] = temp;

        // Recursive calls
        quicksort(arr, low, j - 1);
        quicksort(arr, j + 1, high);
    }
}

int main() {

    int arr[MAX];

    int n, i;
    clock_t start, end;
    double time_taken;

    srand(time(NULL));

    printf("\n--- Quick Sort Analysis ---\n");
    printf("n\tTime(sec)\n");

    // Different input sizes
    for(n = 1000; n <= 5000; n += 1000) {

        // Generate random numbers
        for(i = 0; i < n; i++) {
            arr[i] = rand() % 10000;
        }

        // Start time
        start = clock();

        // Perform quick sort
        quicksort(arr, 0, n - 1);

        // End time
        end = clock();

        // Calculate time
        time_taken =
        (double)(end - start) / CLOCKS_PER_SEC;

        // Display result
        printf("%d\t%f\n", n, time_taken);
    }

    return 0;
}

// Time Complexity: O(n log n) average, O(n^2) worst case
