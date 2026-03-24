#include <stdio.h>

void main() {
    int rows,cols,i,j;
    printf("\n Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);
    
    int A[rows][cols], B[rows][cols], sum[rows][cols];
    printf("\nEnter elements of first matrix : ");
    for (i = 0; i < rows; i++) {
    for (j = 0; j < cols; j++) {
        printf("\nEnter element A[%d][%d]: ", i,j);
        scanf("%d", &A[i][j]);
        }
    }
    printf("Enter elements of second matrix\n: ");
    for (i = 0; i < rows; i++){
        for(j = 0; j < cols; j++) {
            printf("\nEnter element B[%d][%d]: ", i,j);
            scanf("%d", &B[i][j]);
        }
    }
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++) {
            printf("%d  ", sum[i][j]);
            if (j == cols - 1) {
                printf("\n");
            }
        }
    }
}
