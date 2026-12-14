#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    char target;
    int i, j = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter the letter to delete: ");
    scanf("%c", &target);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != target)
        {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    printf("Result: %s\n", str);
    return 0;
}
