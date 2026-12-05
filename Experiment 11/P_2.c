// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 11

#include<stdio.h>

void mystrcat(char *s, char *t)
{
          while(*s)
                s++;
                
         while(*t)
         {
                  *s = *t;
                  s++;
                  t++;
          }
          
          *s = '\0';
}

int main()
{
        char s[100], t[50];
        
        printf("Enter first string: ");
        scanf("%s", s);
        
        printf("Enter second string: ");
        scanf("%s", t);
        
        mystrcat(s , t);
        
        printf("Result = %s", s);
        
        return 0;
}
