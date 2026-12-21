#include <stdio.h>

int main()
{
    char str[100];
    int len = 0, isPalindrome = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    // 1. Find string length manually using the null terminator
    while (str[len] != '\0')
    {
        len++;
    }

    // 2. Compare characters from start and end moving toward the middle
    for (int i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome)
    {
        printf("\"%s\" is a palindrome.\n", str);
    }
    else
    {
        printf("\"%s\" is not a palindrome.\n", str);
    }

    return 0;
}
