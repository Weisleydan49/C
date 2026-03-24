#include <stdio.h>
void main() {
    char operator;
    double num1, num2, result;

    printf("Choose an operator ['+', '-', '*', '/']: \n");
    scanf("%c", &operator);

    printf("Enter First number: \n");
    scanf("%lf", &num1);
    printf("Enter second number: ");
    scanf("%lf", &num2);

    
switch(operator) {
    case '+':
    result = num1 + num2;
    break;
    case '-':
    result = num1 - num2;
    break;
    case '*':
    result = num2 * num2;
    break;
    case '/':
    result = num1 / num2;
    break;
    default:
    printf("Invalid operator!");
    printf("%lf", result);



}

}