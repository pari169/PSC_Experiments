// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 9

#include<stdio.h>

struct student
{
          int id;
          char name[20];
          int m1,m2,m3;
          int total;
};

int main()
{
          struct student s[10];
          int i, max = 0, pos = 0;
          
          for(i = 0; i < 10; i++)
          {
                  printf("Enter id,name and 3 marks:  ");
                  scnaf("%d %s %d %d %d", &s[i].id, s[i].name, &s[i].m1, &s[i].m2, &s[i].m3);
                  
                  s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
          }
          
          printf("\nID\tName\tM1\tM2\tM3\tTotal");
          
          for(i = 0; i < 10; i++)
          {
                printf("\n%d\t%s\t%d\t%d\t%d\t%d", s[i].id), s[i].name, s[i].m1, s[i].m2, s[i].m3, s[i].total);
                
                if(s[i].total > max)
                {
                      max = s[i].total;
                      pos = i;
                }
          }
          
          printf("\n\nHighest Total Student: ");
          printf("\nID = %d", s[pos].id);
          printf("\nName = %s", s[pos].name);
          printf("\nTotal = %d", s[pos].total);
          
          return 0;
}
