#include <stdio.h>
void main() {
    int r, c;

    printf("\nEnter rows and columns:");
    scanf("%d %d", &r,&c);

    int matrix[r][c], transpose[c][r];
    printf("\nEnter elements of the matrix: ");
    for(int i =0; i < r; i++) {
        for (int j = 0; j < c; j++){
            printf("\nEnter element a%d%d: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i =0; i < r; i++) {
        for (int j = 0; j < c; j++){
            transpose[j][i] = matrix[i][j];
        }
    }
printf("The transpose of the matrix\n");
    for(int i =0; i < c; i++) {
        for (int j = 0; j < r; j++){
            
            printf("%d", transpose[i][j]);
        }
        printf("\n");
    }
}