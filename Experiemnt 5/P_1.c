// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 5

#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    float avg;

    printf("Enter the number of value: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter the values:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

