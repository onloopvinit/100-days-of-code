//Q9: Write a program to calculate simple and compound interest for given principal, rate, and time.

#include <stdio.h>
#include <math.h> 
int main()
{
    double si;
    double ci;
    double p;
    double t;
    double r;
    double a;

   printf("Enter the principal:\n");
   scanf("%lf",&p);

   printf("Enter the rate:\n");
   scanf("%lf",&r);

   printf("Enter the time:\n");
   scanf("%lf",&t);

   si=(p*r*t)/100;

   a=p*pow(1+(r/100),t);
   ci=a-p;

   printf("The compound interest is %f\n The simple interest is %f",ci,si);


    return 0;
}