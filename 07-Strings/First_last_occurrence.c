#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], ch;
    int first = -1, last = -1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter the character to find: ");
    scanf("%c", &ch);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            if (first == -1)
            {
                first = i; // Recorded only once
            }
            last = i; // Updated on every match
        }
    }

    if (first == -1)
    {
        printf("Character '%c' not found in the string.\n", ch);
    }
    else
    {
        printf("First occurrence of '%c': %d\n", ch, first);
        printf("Last occurrence of '%c': %d\n", ch, last);
    }

    return 0;
}