#include <stdio.h>

int main()
{
    int a;
    int b;
    int c;

    printf("Enter the first number:\n");
    scanf("%d",&a);

    printf("Enter the second number:\n");
    scanf("%d",&b);

    c=b;
    b=a;
    a=c;

    printf("\n%d\n%d",a,b);

    return 0;
}