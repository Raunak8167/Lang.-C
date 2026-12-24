// Print array elements using pointer arithmetic and find sum and average.
#include <stdio.h>
int main()
{
    int arr[1000], n, i, sum = 0;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    int *p = arr;
    printf("Write array elements: ", n);

    for (i = 0; i < n; i++)

    {
        scanf("%d", (p + i));
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
        sum += *(p + i); // Add each dereferenced value to sum
    }
    float avg = (float)sum / n;
    printf("\nSum of the array: %d\n", sum);
    printf("Average of the array: %f\n", avg);
    return 0;
}