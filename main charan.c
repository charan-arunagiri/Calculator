#include <stdio.h>
#include <stdlib.h>

int main()
{
    char operator;
    double num1, num2;
    printf("Enter an Operator (+,-,*,/): ");
    scanf(" %c",&operator);
    printf("Enter the first number:  ");
    scanf("%lf", &num1);
    printf("Enter the second number:  ");
    scanf("%lf", &num2);

    if (operator == '+'){
        printf("%.2lf + %.2lf = %.2lf\n", num1, num2, num1+num2);}

    if (operator == '-'){
        printf("%.2lf - %.2lf = %.2lf\n", num1, num2, num1+num2);}

    if (operator == '*'){
        printf("%.2lf * %.2lf = %.2lf\n", num1, num2, num1*num2);}

    if (operator == '/')
    if (num2 == 0.00){
        printf("ERROR:CANNOT DIVIDE BY ZERO");}
        else
        {printf("%.21f / %.21f = %.21f\n", num1, num2, num1+num2);}

    return 0;
}
