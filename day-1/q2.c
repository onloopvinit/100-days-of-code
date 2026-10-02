//Q2: Write a program to input two numbers and display their sum, difference, product, and quotient.

#include <stdio.h>

int main()
{
    int a;
    int b;

    int s,d,p,q;

    printf("Enter your first number:\n");
    scanf("%d",&a);

    printf("Enter your second number:\n");
    scanf("%d",&b);

    s=a+b;
    d=a-b;
    p=a*b;
    q=a/b;

    b!=0;

    printf("Your sum of two numbers is %d \n Your differnce between two numbers is %d \n Your product of two numbers is %d \n Your quotient of two numbers is %d \n",s,d,p,q);

    return 0;
}