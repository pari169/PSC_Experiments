// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 6

#include <stdio.h>

int main()
{
    char str[10][100], temp[100];
    int n, i, j, k;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter strings:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            k = 0;

            while(str[i][k] == str[j][k] && str[i][k] != '\0')
            {
                k++;
            }

            if(str[i][k] > str[j][k])
            {
                for(k = 0; str[i][k] != '\0'; k++)
                {
                    temp[k] = str[i][k];
                }
                temp[k] = '\0';

                for(k = 0; str[j][k] != '\0'; k++)
                {
                    str[i][k] = str[j][k];
                }
                str[i][k] = '\0';

                for(k = 0; temp[k] != '\0'; k++)
                {
                    str[j][k] = temp[k];
                }
                str[j][k] = '\0';
            }
        }
    }

    printf("Sorted strings:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}

