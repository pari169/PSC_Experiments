// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 12

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "w");

    printf("Enter characters (Press # to stop:\n");

    while((ch = getchar()) != '#')
    {
        putc(ch, fp);
    }

    fclose(fp);

    fp = fopen("data.txt", "r");

    printf("\nFile contents are:\n");

    while((ch = getc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}

