// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 2

#include<stdio.h>
int main()
{
      int total_seconds,hours,minutes,seconds;
      
      printf("Enter total_seconds: ");
      scanf("%d", &total_seconds);
      
      hours = total_seconds/3600;
      minutes = (total_seconds%3600) / 60;
      seconds = total_seconds % 60;
      
      printf("\nHour:%d \nMinutes:%d \nSeconds:%d",hours,minutes,seconds);
      
      return 0;
}
