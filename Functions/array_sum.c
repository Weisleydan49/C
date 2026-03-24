#include <stdio.h>
void array_sum(int arr[20], int *sum) {
    *sum = 0; // Initialize sum to 0
    for (int i = 0; i < 20; i++) {
        *sum += arr[i]; // Add each element to sum
    }
}
void main() {
    int arr[20] = {4, 21, 97, 19, 726, 49, 2, 28, 37, 1, 83};
    int sum;
    array_sum(arr, &sum);
    printf("Sum of array elements: %d\n", sum);
}