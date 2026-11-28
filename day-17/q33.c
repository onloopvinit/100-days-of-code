//Q33: Write a program to check if a number is an Armstrong number.

#include <stdio.h>
#include <math.h>
int main()
{
    int num, count=0,result=0, rev=0;

    printf("Enter your number to check if it is an Armstrong\n");
    scanf("%d",&num);

    int number=num;
    int real_num=num;

    while (num>0)
    {
        count++;
        num=num/10;
    }

    while (number>0)
    {
        int remain=number%10;
        result=pow(remain,count)+result;
        number=number/10;
    }

   if (real_num==result)
       printf("Armstrong");
    else printf("Not Armstrong");

    return 0;
}