// Find the largest of three numbers using pointers.
#include <stdio.h>
int main()
{
    int a, b, c, largest;
    int *p1 = &a;
    int *p2 = &b;
    int *p3 = &c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", p1, p2, p3);
    if (*p1 >= *p2 && *p1 >= *p3)
    {
        largest = *p1;
    }
    else if (*p2 >= *p1 && *p2 >= *p3)
    {
        largest = *p2;
    }
    else
    {
        largest = *p3;
    }
    printf("Largest number = %d\n", largest);
    return 0;
}