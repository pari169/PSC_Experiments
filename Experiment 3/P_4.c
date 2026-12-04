// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 3

#include<stdio.h>
int main()
{
      int a , b;
      char ch;
      
      printf("Enter two numbers: ");
      scanf("%d%d", &a,&b);
      
      printf("Enter operator: ");
      scanf("%c", &ch);
      
      switch(ch)
      {
            case '+' : printf("%d", a + b);
            break;
            
            case '-' : printf("%d", a - b);
            break;
            
            case '*' : printf("%d", a * b);
            break;
            
            case '/' : printf("%d", a / b);
            break;
            default : printf("Invalid ");
            
            case '%' : printf("%d", a % b);
      }
      
      return 0;
}
