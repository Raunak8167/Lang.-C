// Find maximum array element - Pointer + recursion.
#include <stdio.h>
int max(int arr[1000], int n, int *p)
{
    if (n <= 0)
    {
        return *p;
    }
    if (*arr > *p)
    {
        *p = *arr;
    }
    // Recursive step: advance the array pointer to the next element and decrease count
    return max(arr + 1, n - 1, p);
}

int main()
{
    int n, arr[1000], i;
    printf("Enter the size if the array: ");
    scanf("%d", &n);
    if (n <= 0 || n > 1000)
    {
        printf("Invalid array size.\n");
        return 1;
    }
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Maximum element: %d\n", max(arr, n, arr));
    return 0;
}