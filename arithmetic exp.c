#include<stdio.h>
int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    int result = (a + b) * c;

    printf("Result = %d", result);
}