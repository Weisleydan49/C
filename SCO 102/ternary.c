#include <stdio.h>
void main() {
    int age = 17;
    (age >= 18) ? printf("You are eligible for voting\n") : printf("You are not eligible for voting\n");

char operator = '+';

int num1 = 8;
int num2 = 7;

int result = (operator == '+') ? (num1 + num2) : (num1 - num2);
printf("%d\n" , result);

int num = 3;
(num % 2 ==0) ? printf("The number is Even") : printf("The Number is Odd");

}