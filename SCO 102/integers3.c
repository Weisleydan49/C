#include <stdio.h>
void main() {
    int p,q,r;
    float sum,average;
    printf("Enter a value for p: \n");
    scanf("%d", &p);
    printf("\nEnter a value for q: ");
    scanf("%d", &q);
    printf("\nEnter a value for r: ");
    scanf("%d", &r);
    sum = p + q + r;
    average = sum/3;
    printf("The sum of %d, %d and %d is %f" , p,q,r,sum);
    printf("\nThe average of %d, %d and %d is %f" ,p,q,r,average);
}