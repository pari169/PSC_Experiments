// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 6

#include <stdio.h>

int main()
{
    char str[100];
    int i, len = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        len++;
    }

    printf("Reverse string = ");

    for(i = len - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}

