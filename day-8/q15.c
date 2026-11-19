//Q15: Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.

#include <stdio.h>
int main()
{
    char letter;

    printf("give your digit, letter, special character\n");
    scanf("%c",&letter);
    if (letter>=65 && letter<=90)
    {
        printf("%c is Uppercase alphabet",letter);
    }
    else if (letter>=97 && letter<=122)
    {
        printf("%c is Lowercase alphabet",letter);
    }
    else if (letter>=48 && letter<=57)
    {
        printf("%c is Digit",letter);
    }
    else if (letter>=33 && letter<=47)
    {
        printf("%c is Special character",letter);
    }
    else if (letter>=58 && letter<=64)
    {
        printf("%c is Special character",letter);
    }
    else if (letter>=91 && letter<=96)
    {
        printf("%c is Special character",letter);
    }
    else if (letter>=123 && letter<=126)
    {
        printf("%c is Special character",letter);
    }

    return 0;
}