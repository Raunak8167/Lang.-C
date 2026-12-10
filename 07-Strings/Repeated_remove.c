#include <stdio.h>
#include <string.h>
int main()
{
    char str[200];
    int characters[256] = {0};
    int i, k = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)str[i];
        if (!characters[ch])
        {
            characters[ch] = 1;
            str[k++] = str[i];
        }
    }
    str[k] = '\0';
    printf("String after removing duplicates: %s\n", str);
    return 0;
}