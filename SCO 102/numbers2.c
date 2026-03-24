#include <stdio.h>
void main() {
    int i,j,difference;
    float sum,average;
    printf("Enter a value for i: \n");
    scanf("%d", &i);
    printf("\nEnter a value for j: ");
    scanf("%d", &j);
    sum = i + j;
    average = sum/3;

    printf("\nThe sum of %d and %d is %f" , i,j,sum);
    printf("\nThe average of %d and %d is %f" , i,j,average);
    printf("\nThe difference between %d and %d is %d", i,j,difference);
}