// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 4

#include<stdio.h>
int main()

{
      int c , blank = 0 , tab = 0 , newline = 0;
      
      while ( (c = getchar()) != EOF )
      {
              if( c == ' ')
                blank++;
              else if( c == '\t')
                tab++;
              else if( c == '\n')
                newline++;
      }
      
      printf("Blanks = %d\n", blank);
      printf("Tabs = %d\n", tab);
      printf("New lines = %d\n", newline);
      
      return 0;
}
