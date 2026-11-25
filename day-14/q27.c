//Q27: Write a program to print the sum of the first n odd numbers.

#include <stdio.h>
int main()
{
    int num;
    int sum=0;

    printf("Enter your number \n");
    scanf("%d",&num);

    for (int i=1;i<=num;i=i+1)
    {
        sum+=(2*i)-1;
    }

    printf("%d",sum);

    return 0;
}