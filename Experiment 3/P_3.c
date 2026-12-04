// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 3

#include<stdio.h>
int main()
{
    int marks;
    
    printf("Enter marks: ");
    scanf("%d", &marks);
    
    if(marks > 80)
    {   printf("Grade = A");
    }
    else if(marks >=61 && marks <= 80)
    {   printf("Grade = B");
    }
    else if(marks >=51 && marks <= 60)
    {   printf("Grade = C");
    }
    else if(marks >=41 && marks <= 50)
    {   printf("Grade = D");
    }
    else if(marks >=35 && marks <= 40)
    {   printf("Grade = E");
    }
    else
    {    printf("Grade = F");
    }
    
    return 0;
}
