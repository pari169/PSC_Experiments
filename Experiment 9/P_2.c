// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 9

#include<stdio.h>

struct product 
{
          int id;
          char name[20];
          int price;
};

int main()
{
        struct product p[15];
        int i,search, found = 0;
        
        for(i = 0; i < 5; i++)
        {
                printf("Enter id, name and price:  ");
                scanf("%d %s %d", &p[i].id, p[i].name, &p[i].price);
        }
        
        printf("Enter product id to search: ");
        scanf("%d", &search);
        
        for(i = 0; i < 5; i++)
        {
            if(p[i].id == search)
            {
                  printf("\nName = %s", p[i].name);
                  printf("\nPrice = %d", p[i].price);
                  
                  found = 1;
            }
      }
      
      if(found == 0)
      {
            printf("\nProduct not found");
      }
      
      return 0;
      
} 
