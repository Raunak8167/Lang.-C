// Palindromic Number Pyramid.
#include <stdio.h>
int main()
{
    int n, i, j;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            printf(" ");
        }
        int num = i + 1;
        for (j = 0; j < 2 * i + 1; j++)
        {
            printf("%d", num);
            if (j < i)
            {
                num--;
            }
            else
            {
                num++;
            }
        }
        printf("\n");
    }
    return 0;
}