#include <stdio.h>
#include <math.h>

int main()
{
    int num , exp , base;

    printf("Enter a number: ");
    scanf("%d" , &base);
    printf("Enter the power: ");
    scanf("%d" , &exp);

    num = pow(base , exp);

    printf("Answer is: %d" , num);
}