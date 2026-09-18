#include <stdio.h>

int main()
{
    int a;
    int b;

    printf("Enter the number of n:\n");
    scanf("%d",&a);

    b=a*(a+1)/2;

    printf("The sums of the first n natural numbers is %d",b);

    return 0;
}