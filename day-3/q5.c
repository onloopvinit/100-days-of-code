//Q5: Write a program to convert temperature from Celsius to Fahrenheit.

#include <stdio.h>

int main()
{
    double c;
    double f;

    printf("Enter the temperature in celsius:\n");
    scanf("%lf",&c);

    f= (c*9/5)+32;

    printf("Your temperature %f celsius is %f in Fahrenheit",c,f);

    return 0;
}