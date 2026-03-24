#include <stdio.h>
int main() {
    int p,q,x;
    for (x = 1; x < 5; x++) {
    printf("Enter p: \n" ,x);
    scanf("%d", &p);
    printf("Enter q: \n", x);
    scanf("%d", &q);
    int sum = p + q;

    int product = p * q;

    int quotient = p / q;

    int difference = p - q;

    printf("The sum of %d and %d is %d\n", p,q,sum);
    printf("The product of %d and %d is %d\n", p,q,product);
    printf("The quotient of %d and %d is %d\n", p,q,quotient);
    printf("The difference between %d and %d is %d\n", p,q,difference);
    }
return 0;
}