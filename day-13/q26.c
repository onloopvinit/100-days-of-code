//Q26: Write a program to print numbers from 1 to n.

#include <stdio.h>
int main()
{
    int num;

    printf("Enter your number\n");
    scanf("%d",&num);

    for (int i=1;i<=num;i++)
    {
        printf("%d ",i);
    }

    return 0;
}