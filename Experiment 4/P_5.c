// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 4

#include<stdio.h>
int main()

{
      int n , i;
      
      printf("Enter a number: ");
      scanf("%d", &n);
      
      for(i = 2 ; i < n; i++)
      {
            if( n % i == 0)
              count++;
      }
      
      if( count == 2)
        printf("%d is prime number.", n);
      else 
        printf("%d is not prime number.",n);
      
      return 0;
}
