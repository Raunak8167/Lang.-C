/*An anagram is a word or phrase formed by rearranging all the letters of another word or phrase,
using each letter exactly once (for example, listen ↔ silent)*/
#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100];
    printf("Enter first word: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';
    char str2[100];
    printf("Enter second word: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';
    int count[256] = {0}, i;
    if (strlen(str1) != strlen(str2))
    {
        printf("Not anagrams.\n");
        return 0;
    }
    for (i = 0; str1[i] != '\0'; i++)
    {
        count[(unsigned char)str1[i]]++;
        count[(unsigned char)str2[i]]--;
    }
    for (i = 0; i < 256; i++)
    {
        if (count[i] != 0)
        {
            printf("Not anagrams.\n");
            return 0;
        }
    }
    printf("The words are anagrams!\n");
    return 0;
}