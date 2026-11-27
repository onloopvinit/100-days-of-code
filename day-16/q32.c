//Q32: Write a program to check if a number is a palindrome.

#include <stdio.h>
int main()
{
    int num,digit;
    int rev=0;

    printf("Enter your number to find if it is palindrome or not?\n");
    scanf("%d",&num);

    int number=num;

    while (num>0)
    {
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }

    if (rev==number)
        printf("Palindrome");
    else printf("Not palindrome");

    return 0;
}