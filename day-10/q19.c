//Q19: Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.

#include <stdio.h>
int main()
{
    int length_1,length_2,length_3;

    printf("Enter your all 3 sides of triangle\n");
    scanf("%d %d %d",&length_1,&length_2,&length_3);

    if (length_1==length_2 && length_2==length_3)
    {
        printf("Equilateral");
    }
    else if ((length_1==length_2 && length_1!=length_3) || (length_2==length_3 && length_2!=length_1) || (length_1==length_3 && length_1!=length_2))
    {
        printf("Isosceles");
    }
    else if (length_1!=length_2 && length_2!=length_3)
    {
        printf("Scalene");
    }

    return 0;
}