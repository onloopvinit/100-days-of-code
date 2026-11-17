//Q12: Write a program to input an integer and check whether it is positive, negative or zero using nested if–else.

#include <stdio.h>
int main()
{
    int number;

    printf("Enter a number\n");
    scanf("%d",&number);

    if (number==0)
    {
        printf("zero");
    }
    else if (number>0)
    {
        printf("positive");
    }
    else printf("negative");

    return 0;
}
