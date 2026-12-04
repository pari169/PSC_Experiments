// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 8

#include <stdio.h>

int exp(int, int);

int main()
{
    int x, y, result;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter power: ");
    scanf("%d", &y);

    result = exp(x, y);

    printf("Answer = %d", result);

    return 0;
}

int exp(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * exp(x, y - 1);
}

