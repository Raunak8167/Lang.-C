#include <stdio.h>
#include <string.h>
void insert(char str[], char ch, int a)
{
    int b = strlen(str);
    if (a < 0 || a > b)
    {
        printf("Invalid position!\n");
        return;
    }
    for (int i = b; i >= a; i--)
    {
        str[i + 1] = str[i];
    }
    str[a] = ch;
}
int main()
{
    char str[100];
    char ch;
    int a;
    printf("Enter the string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter the character to insert: ");
    scanf(" %c", &ch);
    printf("Enter the index position (0 to %zu): ", strlen(str));
    scanf("%d", &a);
    insert(str, ch, a);
    printf("Modified string: %s\n", str);

    return 0;
}