//Q30: Write a program to reverse a given number.

#include <stdio.h>
int main()
{
    int num,digit,rev=0;
    printf("Enter your number");
    scanf("%d",&num);

    while (num!=0)
    {
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }

    printf("%d",rev);


    return 0;
}