//Q1: Write a program to input two numbers and display their sum.

#include <stdio.h>

int main()
{
    int a;
    int b;
    int c;
    
    printf("Enter the first number:\n");
    scanf("%d", &a);

    printf("Enter the second number:\n");
    scanf("%d", &b);

    c = a + b;

    printf("Your sum of two numbers is %d\n",c);

    return 0;
}