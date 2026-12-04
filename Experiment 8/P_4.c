// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 8

#include <stdio.h>

void copy(char s1[], char s2[]);

int main()
{
    char s1[100], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    copy(s1, s2);

    printf("First string after copying = %s", s1);

    return 0;
}

void copy(char s1[], char s2[])
{
    int i, j = 0, len = 0;

    for(i = 0; s1[i] != '\0'; i++)
    {
        len++;
    }

    for(i = 0; s2[i] != '\0'; i++)
    {
        j++;
    }

    for(i = 0; i < 3; i++)
    {
        s1[len] = s2[j - 3 + i];
        len++;
    }

    s1[len] = '\0';
}

