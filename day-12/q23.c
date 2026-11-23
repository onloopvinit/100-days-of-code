//Q23: Write a program to calculate library fine based on late days as follows:
/*
First 5 days late: ₹2/day
Next 5 days late: ₹4/day
Next 20 days late: ₹6/day
More than 30 days: Membership Cancelled.
*/

#include <stdio.h>
int main()
{
     int days;
     int fees;

    printf("Enter number of days you are late\n");
    scanf("%d",&days);

    if (days<=5 && days>0)
    {
        fees=days*2;
        printf("Fine %d",fees);
    }
    else if (days<=10 && days>5)
    {
        fees=(days-5)*4 + 5*2;
        printf("Fine %d",fees);
    }
    else if (days<=30 && days>10)
    {
        fees=(days-10)*6 + (5*40) + (5*2);
        printf("Fine %d",fees);
    }
    else if (days>30)
    {
        printf("Membership Cancelled");
    }

    return 0;
}