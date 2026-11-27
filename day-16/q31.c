//Q31: Write a program to take a number as input and print its equivalent binary representation.

#include <stdio.h>
int main()
{
    int num;
    int binary=0;
    int remain;
    int place=1;

    printf("Enter your number\n");
    scanf("%d",&num);

    while (num>0)
    {
        remain=num%2;
        binary=remain*place +binary;
        place=10*place;
        num=num/2;
    }

    printf("%d",binary);

    return 0;
}