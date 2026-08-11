#include <stdio.h>

int main()
{
   int que = 7661;
   int year = que/365;
   int rem = que%365;
   int month = rem/30;
   if (month >= 12) year += 1;
   if (month >= 12) month -= 12;
   int days = rem%30;
   printf("Years: %d, Months: %d, Days: %d" , year , month , days);
}