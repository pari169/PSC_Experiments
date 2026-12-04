// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 6

#include <stdio.h>

int main()
{
    char str[100], sub[100];
    int i, j, flag;

    printf("Enter main string: ");
    scanf("%s", str);

    printf("Enter substring: ");
    scanf("%s", sub);

    for(i = 0; str[i] != '\0'; i++)
    {
        flag = 1;

        for(j = 0; sub[j] != '\0'; j++)
        {
            if(str[i+j] != sub[j])
            {
                flag = 0;
                break;
            }
        }

        if(flag == 1)
        {
            printf("Pattern found at index %d", i);
            return 0;
        }
    }

    printf("Pattern not found");

    return 0;
}

