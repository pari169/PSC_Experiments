// NAME : Pari Patel
// ROLL NO : IT081
// EXPERIMENT : 2

#include<stdio.h>
int main()
{
      int totaldays = 400;
      int olddays;
      int year , month , day;
      olddays = totaldays;
      
      year = totaldays/365;
      totaldays = totaldays - (365*year);
      month = totaldays/30;
      totaldays = totaldays - (30*month);
      day = totaldays;
      
      printf("year,month,day = %d ,%d ,%d",year ,month ,day);
      
      return 0;
}
