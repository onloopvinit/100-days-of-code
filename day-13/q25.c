//Q25: Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

#include <stdio.h>
int main()
{
    int op1, op2;
    char op;

    printf("Enter the first operant");
    scanf("%d",&op1);

    printf("Enter the second operant");
    scanf("%d",&op2);

    printf("Enter the operator");
    scanf(" %c",&op);

    switch (op)
    {
    case '+':
        printf("%d",op1+op2);
        break;
    case '-':
        printf("%d",op1-op2);
        break;
    case '*':
        printf("%d",op1*op2);
        break;
    case '/':
        printf("%f",(float)op1/(float)op2);
        break;
    case '%':
        printf("%d",op1%op2);
        break;
    }

    return 0;
}