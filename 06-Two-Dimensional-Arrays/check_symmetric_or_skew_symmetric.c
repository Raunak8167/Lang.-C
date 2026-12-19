#include <stdio.h>
int isSymmetric(int n, int matrix[n][n])
{
    int i, j;
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (matrix[i][j] != matrix[j][i])
            {
                return 0;
            }
        }
    }
    return 1;
}
int isSkewSymmetric(int b, int arr[b][b])
{
    int i, j;
    for (i = 0; i < b; i++)
    {
        for (j = 0; j < b; j++)
        {
            if (arr[i][j] != -arr[j][i])
            {
                return 0;
            }
        }
    }
    return 1;
}

int main()
{
    int n, i, j;
    printf("Enter the size of the square matrix: ");
    scanf("%d", &n);
    int matrix[n][n];
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("Enter the element of [%d] row and [%d] column: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
    if (isSymmetric(n, matrix))
    {
        printf("Symmertic Matrix\n");
    }
    else
    {
        printf("Not a Symmertic Matrix\n");
    }
    if (isSkewSymmetric(n, matrix))
    {
        printf("Skew Symmertic Matrix\n");
    }
    else
    {
        printf("Not a Skew Symmertic Matrix\n");
    }

    return 0;
}