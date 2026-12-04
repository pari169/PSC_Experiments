// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 10

#include<stdio.h>

union book
{
      int isbn;
      char title[30];
      float price;
};

int main()
{
          union book b;
          
          printf("Enter ISBN number :  ");
          scanf("%d", &b.isbn);
          printf("ISBN = %d\n", b.isbn);
          
          printf("Enter title: ");
          scanf("%s", b.title);
          printf("Title = %s\n", b.title);
          
          
          printf("Enter price:  ");
          scanf("%f", &b.price);
          printf("Price = %.2f\n", b.price);
          
          return 0;
          
}
          
