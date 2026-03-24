//Using while loop write a c program to find the factorial of a number
#include <stdio.h>
void main() {
    int n, p;
printf("\nEnter a natural number n : ");
scanf("%d", &n);
int factorial = 1;
p = 1;
while (p <= n){
    factorial = factorial * p;
    p++;
}
printf("The factorial of %d is %d \n", n, factorial);
}