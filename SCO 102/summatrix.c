#include <stdio.h>
void main() {
int r,c;
printf("\n Enter the number of columns and rows for matrix: ");
scanf("%d %d", &r,&c);
int  A[r][c], B[r][c], sum[r][c];

printf("Enter elements for matrix A[%d][%d]", r,c);
for (int i =0; i < r; i++) {
    for (int j = 0; j < c; j++){
        printf("\nEnter element A[%d][%d]",i,j);
        scanf("%d", &A[i][j]);
    }
}

printf("Enter elements for matrix B[%d][%d]", r,c);
for (int i =0; i < r; i++) {
    for (int j = 0; j < c; j++){
        printf("\nEnter element B[%d][%d]",i,j);
        scanf("%d", &B[i][j]);
    }
}


for (int i =0; i < r; i++) {
    for (int j = 0; j < c; j++){
    sum[i][j] = A[i][j] + B[i][j];
    }
}

for (int i =0; i < r; i++) {
    for (int j = 0; j < c; j++){
        printf("%d", sum[i][j]);
        if (j == c - 1) {
            printf("\n");
        }
    }
}
}