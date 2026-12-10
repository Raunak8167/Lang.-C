#include <stdio.h>

int isPerfect(int n)
{
    if (n <= 1)
        return 0;

    int sum = 0;

    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0)
            sum += i;

    return sum == n;
}

int main(void)
{
    int n;

    printf("Enter N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
        if (isPerfect(i))
            printf("%d ", i);

    printf("\n");
    return 0;
}