/*Write a C program using separate functions to read, rearrange, and display an array.
Rearrange it so that all even numbers appear before all odd numbers.
The relative order within the even and odd groups need not be maintained.*/
#include <stdio.h>
void rearrange(int a[], int n)
{
    int left = 0, right = n - 1;

    while (left < right)
    {
        while (left < right && a[left] % 2 == 0)
            left++;

        while (left < right && a[right] % 2 != 0)
            right--;

        if (left < right)
        {
            int temp = a[left];
            a[left] = a[right];
            a[right] = temp;
            left++;
            right--;
        }
    }
}

void display(int a[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main(void)
{
    int n, arr[n];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    rearrange(arr, n);

    printf("Rearranged array: ");
    display(arr, n);

    return 0;
}