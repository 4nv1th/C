#include <stdio.h>
int main()
{
    int num , rem , quo , div;
    printf("Enter a number: ");
    scanf("%d" , &num);

    printf("Enter the divisor: ");
    scanf("%d" , &div);

    quo = num/div;
    rem = num%div;

    printf("%d and %d are the quotient and remainder when %d is divided by %d" , quo , rem , num , div);
}