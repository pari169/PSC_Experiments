// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 9

#include<stdio.h>
#include<string.h>

struct product
{
          int id;
          char name[20];
          int price;
};

int main()
{
          struct product p[5] , temp;
          int i,j;
          
          for(i=0; i < 5; i++)
          {
                printf("Enter id ,  name and price: ");
                scanf("%d %s %d", &p[i].id , p[i].name , &p[i].price);
          }
          
          for(i = 0; i < 5; i++)
          {
                  for(j = i+1; j < 5; j++)
                  {
                        if(strcmp(p[i].name,p[j].name)  > 0)
                        {
                              temp = p[i];
                              p[i] = p[j];
                              p[j] = temp;
                        }
                }
          }
          
          printf("\nProducts in alphabetical order: ");
          
          for(i = 0; i < 5; i++)
          {
                printf("\n%d\t%s\t%d", p[i].id, p[i].name, p[i].price);
                
          }
          
          return 0;
}
