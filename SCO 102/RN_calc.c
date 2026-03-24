#include <stdio.h>
void main() {
    char operator;
    double num1, num2, result;
    int count;
    
    for (count = 0; count < 4; count++){
    printf("\nChoose an operator ['+', '-', '*', '/']", count);
    scanf("%c", &operator);
    printf("Enter first number: \n");
    scanf("%lf", &num1);
    printf("Enter second number: \n");
    scanf("%lf", &num2);

    switch(operator) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 != 0) {
                result = num1 / num2;
            }else {
                printf("\n Syntax Error: Division by zero!\n");
                continue;
            }
            break;
        default:
        printf("Choose a valid operator!\n");
    }
    printf("The result is %lf\n", result);
    }
}
