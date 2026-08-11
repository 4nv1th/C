#include <stdio.h>

int main()
{
    int num;
    printf("Please enter a number: ");
    scanf("%d" , &num);
    
    num<0 ? printf("%d is negative." , num) : printf("%d is positive." , num);
}