#include <stdio.h>
#include <math.h>
int main()
{
    int i , num , rem , sum = 0;
    int num_clone = num;

    printf("Enter a 3 digit number to check if it is an Armstring number: ");
    scanf("%d" , &num);

    for (i=1 ; num>0 ; num/= 10)
        rem = num%10;
        sum = sum + pow(rem , 3);

    if (sum == num_clone)
        printf("Armstong number.");
    else
        printf("Not an armstrong number.");
}