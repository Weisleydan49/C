# include <stdio.h>
void main() {
    int n, p, sum =0;

    printf("Enter a natural number n: \n");
    scanf("%d", &n);

    for (p = 1; p <= n; p++) {
        sum += p;
    }
    printf("\n The sum of first %d natural numbers is: %d\n", n, sum);
}