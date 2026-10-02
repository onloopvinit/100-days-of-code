//Q10: Write a program to input time in seconds and convert it to hours:minutes:seconds format.

#include <stdio.h>

int main()
{
    int min;
    int hour;
    int sec;
    int input_sec;
    int remaining;

    printf("Enter the seconds\n");
    scanf("%d",&input_sec);

    hour = input_sec / 3600;
    remaining = input_sec % 3600;

    min = remaining / 60;
    sec = remaining % 60;

    printf("%d:%d:%d",hour,min,sec);

    return 0;
}
