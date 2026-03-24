#include "stdio.h"
int main(){
    int n;

    printf("Enter a positive number: \n");
    scanf("%d", &n);
    if (n <= 0){
        printf("Invalid input!\n");
    }
    while (n > 0) {
        int fact *= n;
        n--;
    }
}