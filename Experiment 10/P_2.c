// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 10

#include<stdio.h>

union person
{
          char name[20];
          int age;
};

int main()
{
        union person p;
        int i , age , birthyear , year;
        
        printf("Enter current year : ");
        scanf("%d", &year);
        
        for(i = 0; i < 10; i++)
        {
              printf("\nEnter name: ");
              scanf("%s", p.name);
              
              printf("Enter age: ");
              scanf("%d", &age);
              
              if(age <=18)
              {
                      birthyear = year - age;
                      
                      printf("Name = %s", p.name);
                      printf("\nBirth year = %d", birthyear);
            }
            
            else if(age > 60)
            {
                    printf("Name = %s", p.name);
                    printf("\nOld person");
            }
            else
            {
                    printf("Name = %s", p.name);
                    printf("\nAge = %d years", age);
            }
            
}

return 0;

}
