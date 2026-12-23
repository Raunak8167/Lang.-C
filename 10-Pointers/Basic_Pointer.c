#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int *ptr = &n;  // ptr stores the address of n
    int **p = &ptr; // p stores the address of ptr

    printf("Pointer value: %d\n", *ptr);
    printf("Pointer address stored: %p\n", (void *)ptr);
    printf("Another pointer value: %d\n", **p);
    printf("Another pointer address stored: %p\n", (void *)p);

    return 0;
}
