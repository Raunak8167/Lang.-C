#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int freq[256] = {0};

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int n = strlen(str);
    if (n == 0)
    {
        printf("String is empty.\n");
        return 0;
    }

    // Step 1: Count frequency of every character
    for (int i = 0; i < n; i++)
    {
        freq[(unsigned char)str[i]]++;
    }

    // Step 2: Find highest and lowest frequencies
    int maxFreq = 0, minFreq = n + 1;
    char maxChar = str[0], minChar = str[0];

    for (int i = 0; i < n; i++)
    {
        int count = freq[(unsigned char)str[i]];
        if (count > maxFreq)
        {
            maxFreq = count;
            maxChar = str[i];
        }
        if (count < minFreq)
        {
            minFreq = count;
            minChar = str[i];
        }
    }

    printf("Highest frequency character: '%c' (frequency: %d)\n", maxChar, maxFreq);
    printf("Lowest frequency character: '%c' (frequency: %d)\n", minChar, minFreq);
    return 0;
}