#include <stdio.h>

int main()
{
    int num1 , num2;
    printf("Please enter first number: ");
    scanf("%d" , num1);
    printf("Please enter second number: ");
    scanf("%d" , num2);

    num1>num2 ? printf("%d is larger." , num1) : printf("%d is larger" , num2);
}