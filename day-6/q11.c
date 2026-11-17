//Q10: Write a program to input an integer and check whether it is even or odd using if–else.

#include <stdio.h>
int main() {

   int number;
   printf("Enter a number\n");
   scanf("%d",&number);



   if (number%2==0)
   {
      printf("number is even");
   }
   else printf("number is odd");

   return 0;
} 