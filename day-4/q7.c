//Q7: Write a program to swap two numbers without using a third variable.

#include <stdio.h>

int main()
{
    int a;
    int b;

    printf("Enter the first number:\n");
    scanf("%d",&a);

    printf("Enter the second number:\n");
    scanf("%d",&b);

    a=a+b;
    b=a-b;
    a=a-b;

    printf("\n%d\n%d",a,b);

    return 0;
}