//Q4: Write a program to calculate the area and circumference of a circle given its radius.

#include <stdio.h>

int main()
{
    float r;
    float a;
    float c;
    float pi=3.14159;

    printf("Enter the radius of the circle:\n");
    scanf("%f",&r);

    c= 2*pi*r;
    a= pi*r*r;

    printf("The circumference of circle is %f \nThe area of circle is %f",c,a);

    return 0;
}