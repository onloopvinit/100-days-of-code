//Q29: Write a program to calculate the factorial of a number.

/*
Sample Test Cases:
Input 1:
5
Output 1:
120

Input 2:
3
Output 2:
6

*/
#include <stdio.h>
int main()
{
    int num;
    int sum=1;

    printf("Enter your number");
    scanf("%d",&num);

    for (int i=1;i<=num;i++)
    {
        sum=sum*i;
    }

    printf("%d",sum);

    return 0;
}