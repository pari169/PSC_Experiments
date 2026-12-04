// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 5

#include <stdio.h>

int main()
{
    int a[100], n, i, min, max, temp;
    int minpos, maxpos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    min = max = a[0];
    minpos = maxpos = 0;

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
            minpos = i;
        }

        if(a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
    }

    printf("Minimum number = %d\n", min);
    printf("Maximum number = %d\n", max);


    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;

    printf("Array after swapping:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}


