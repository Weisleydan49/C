//Write a program that allows a user to input two numbers, pass to a fucntion and then return switched numbers to main fucntion.
//Using a example distinguish between libraru and user defined functions

#include <stdio.h>
int tmp, a, b;
void swap(int *a, int *b) {
tmp = *b;
*b = *a;
*a = tmp;
}

void main() {
    int num1, num2;
    printf("\n Enter first number: ");
    scanf("%d" , &num1);
    printf("\n Enter second number: ");
    scanf("%d" , &num2);

    printf("=========================\n");
    printf("\nThe original numbers before swap are %d and %d", num1, num2);
    //calling the swap function
    swap(&num1, &num2);
    
    printf("\nThe numbers after swap are %d and %d\n", num1, num2);
    printf("\n==========================\n");
}