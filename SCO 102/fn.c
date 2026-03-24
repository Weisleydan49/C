#include <stdio.h>
char name[] = {"Almond"};
void greet() {
    printf("Hello %s" ,name);
}

//calculateSquare is the function
//A function must have parenthesis to denote it as a function
//int number is the function parameter
//To use the functon we call it inside the main function


    
void addNumbers(int num1,int num2) {
    int sum = num1 + num2 ;
    printf("\nThe sum of %d and %d is %d" , num1, num2, sum);
} 

void main() {
    addNumbers(6,7);

}