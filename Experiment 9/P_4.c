// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 9

#include<stdio.h>

struct item
{
      char name[20];
      int price;
      int quantity;
};

void update(struct item i)
{
      printf("Enter new price:  ");
      scanf("%d", &i.price);
      
      printf("Enter new quantity: ");
      scanf("%d", &i.quantity);
      
      printf("\nUpdated Item: ");
      printf("\nName = %s", i.name);
      printf("\nPrice = %d", i.price);
      printf("\nQuantity = %d", i.quantity);
}

int main()
{
        struct item i;
        
        printf("Enter name , price and quantity: ");
        scnaf("%s %d %d", i.name, &i.price, &i.quantity);
        
        update(i);
        
        return 0;
}
      
      
