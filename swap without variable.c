#include <stdio.h>

int main()
{
    int num1 , num2;
    printf("Enter two numbers: ");
    scanf("%d %d" , &num1 , &num2);

    int sum = num1 + num2;
    num1 = sum - num1;
    num2 = sum - num2;
    printf("The two numbers are %d and %d." , num1 , num2);
}