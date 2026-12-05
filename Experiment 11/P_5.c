// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 11

#include <stdio.h>

int main()
{
    int a[100], n, i, flag = 0;
    int *p;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;

    for(i = 0; i < n/2; i++)
    {
        if(*(p+i) != *(p+n-i-1))
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Symmetric");
    else
        printf("Not Symmetric");

    return 0;
}

