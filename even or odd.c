#include <stdio.h>
#include <math.h>

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d" , &num);

    num%2 == 0 ? printf("This is an even number.") : printf("This is an odd number.");
}