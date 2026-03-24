//Using FOR Loop write a program to find the sum of the first n natural numbers where n is entered by the user
#include <stdio.h>
int main() {
    int n, p, sum = 0;
    printf("Enter a number n: \n");
    scanf("%d", &n);
    for (p = 1; p <= n; p++) {
        sum += p;
    }
    printf("The sum of the first %d natural numbers is %d \n", n,sum);
    return 0;
}