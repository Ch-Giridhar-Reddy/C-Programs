#include <stdio.h>

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    int i, e = 0, o = 0, even[20], odd[20];
    printf("Original array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0) even[e++] = arr[i];
        else odd[o++] = arr[i];
    }
    printf("Even numbers: ");
    for (i = 0; i < e; i++) printf("%d ", even[i]);
    printf("\nOdd numbers: ");
    for (i = 0; i < o; i++) printf("%d ", odd[i]);
    printf("\n");
    return 0;
}