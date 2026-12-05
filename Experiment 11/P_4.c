// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 11

#include <stdio.h>

int *maximum(int a[], int n);

int main()
{
    int a[100], n, i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = maximum(a, n);

    printf("Maximum number = %d", *p);

    return 0;
}

int *maximum(int a[], int n)
{
    int i, max = 0;
    static int *p;

    p = &a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > *p)
        {
            p = &a[i];
        }
    }

    return p;
}

