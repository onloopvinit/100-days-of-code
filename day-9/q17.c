//Q17: Write a program to find the roots of a quadratic equation and categorize them.

#include <stdio.h>
#include <math.h>
int main()
{
    int a,b,c;

    int result_1,result_2;


    printf("Enter a,b,c of your quadratic equation as ax^2+bx+c\n");
    scanf("%d %d %d",&a,&b,&c);

    double d = pow(b, 2) - 4 * a * c;

    result_1 = (-b - sqrt(d))/(2*a);

    result_2 = (-b + sqrt(d))/(2*a);



    if (result_1 != result_2 && d>0)
    {
        printf("Roots are real and different: %d,%d",result_1,result_2);
    }
    else if (result_1==result_2 && d==0)
    {
        printf("Roots are real and same: %d,%d",result_1,result_2);
    }
    else if (d<0)
    {
        printf("Roots are complex");
    }

    return 0;
}