#include <stdio.h>
#include <string.h>
int main()
{
    char source[1000];

    char destination[1000];
    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    strcpy(destination, source);
    printf("Source string: %s\n", source);
    printf("Copid string: %s\n", destination);
    return 0;
}