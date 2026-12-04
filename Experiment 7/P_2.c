// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 7

#include <stdio.h>

void calculate(float p, float r, int n)
{
    float Total_amount = p;
    int i;

    for(i = 1; i <= n; i++)
    {
        Total_amount = Total_amount * (1 + r);
    }

    printf("Total Amount = %.2f", Total_amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    calculate(p, r, n);

    return 0;
}

