// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 7

#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    addition(a, b);
    subtraction(a, b);
    multiplication(a, b);
    division(a, b);

    return 0;
}

void addition(int a, int b)
{
    printf("Addition = %d\n", a + b);
}

void subtraction(int a, int b)
{
    printf("Subtraction = %d\n", a - b);
}

void multiplication(int a, int b)
{
    printf("Multiplication = %d\n", a * b);
}

void division(int a, int b)
{
    if(b != 0)
        printf("Division = %.2f", (float)a / b);
    else
        printf("Division not possible");
}

