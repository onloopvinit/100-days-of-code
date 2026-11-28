//Q34: Write a program to check if a number is prime.

#include <stdio.h>
int main()
{
    int num,count=0;

    printf("Enter your number to check it is a prime number or not. \n");
    scanf("%d",&num);

    for (int i=2;i<=num-1;i++)
    {
        if (num%i==0)
        {
            count++;
        }
    }

    if (count>0)
    {
        printf("Not prime");
    }
    else
    {
        printf("prime");
    }

    return 0;
}