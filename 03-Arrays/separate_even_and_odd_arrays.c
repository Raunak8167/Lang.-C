#include <stdio.h>
int main()
{
    int n, i, evencount = 0, oddcount = 0;
    printf("Enter number of elements in an array: ");
    scanf("%d", &n);
    int arr[n], even[n], odd[n];
    for (i = 0; i < n; i++)
    {
        printf("Enter %d element of an array: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            even[evencount] = arr[i];
            evencount++;
        }
        else
        {
            odd[oddcount] = arr[i];
            oddcount++;
        }
    }
    printf("\nEven numbers array: ");
    for (i = 0; i < evencount; i++)
    {
        printf("%d ", even[i]);
    }
    printf("\nOdd numbers array: ");
    for (i = 0; i < oddcount; i++)
    {
        printf("%d ", odd[i]);
    }
    return 0;
}