// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 3

#include<stdio.h>
int main()
{
      int number;
      
      printf("Enter a number: ");
      scanf("%d", &number);
      
      if(number > 0)
      {
            printf("Number is Positive.");
      }
      else if(number < 0)
      {
            printf("Number is Negative.");
      }
      else
      {
            printf("Number is Zero.");
      }
      
      return 0;
}
