#include <stdio.h>

int arr[20], x[20];
int n, target;

void subset(int index, int sum)
{
    int i;

    if(sum == target)
    {
        printf("{ ");
        
        for(i = 0; i < index; i++)
        {
            if(x[i] == 1)
                printf("%d ", arr[i]);
        }

        printf("}\n");
        return;
    }

    if(index == n || sum > target)
        return;

    // Include element
    x[index] = 1;
    subset(index + 1, sum + arr[index]);

    // Exclude element
    x[index] = 0;
    subset(index + 1, sum);
}

int main()
{
    int i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Subsets are:\n");

    subset(0, 0);

    return 0;
}




// Time Complexity: O(2^n)
