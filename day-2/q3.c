//Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

#include <stdio.h>

int main()
{
    float l;
    float w;
    float a;
    float p; 

    printf("Enter the value of length:\n");
    scanf("%f",&l);

    printf("Enter the value of width:\n");
    scanf("%f",&w);

    a= l*w;
    p= 2*( l + w );
    
    printf("The area of rectangle is %f \nThe perimeter of rectangle is %f \n",a,p);

    return 0;
}