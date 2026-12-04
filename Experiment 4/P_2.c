// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 4

#include<stdio.h>
int main()
{
      int i , j , fact = 1;
      
      printf("Enter a number: ");
      scanf("%d", &j);
      
      for(i = 0; i < j; i++)
      {
            fact = fact * i;
      }
      
      printf("Factorial of given number is %d", fact);
      
      return 0;
}
