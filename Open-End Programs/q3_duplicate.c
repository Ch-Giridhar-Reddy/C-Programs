#include <stdio.h>

void removeDuplicates(int arr[], int n)
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        int duplicate = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate)
        {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Original array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nUnique elements: ");
    removeDuplicates(arr, n);
    return 0;
}