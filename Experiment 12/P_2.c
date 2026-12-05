// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 12

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i, sum = 0, count = 0;
    float avg;

    fp = fopen("data1.txt", "w");

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("data1.txt", "r");

    while(fscanf(fp, "%d", &num) != EOF)
    {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    avg = (float)sum / count;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}

