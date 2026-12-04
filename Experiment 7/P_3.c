// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 7

#include <stdio.h>

float calculate(float p, float r, int n)
{
    float Total_amount = p;
    int i;

    for(i = 1; i <= n; i++)
    {
        Total_amount = Total_amount * (1 + r);
    }

    return Total_amount;
}

int main()
{
    float p, r, amount;
    int n;

    printf("Enter principal amount: ");
    scanf("%f", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter period: ");
    scanf("%d", &n);

    amount = calculate(p, r, n);

    printf("Total Amount = %.2f", amount);

    return 0;
}

