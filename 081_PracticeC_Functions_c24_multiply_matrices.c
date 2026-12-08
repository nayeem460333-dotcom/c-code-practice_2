#include <stdio.h>
void multiply(int A[10][10], int B[10][10], int P[10][10], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++) {
            P[i][j] = 0;
            for (int k = 0; k < c1; k++)
                P[i][j] += A[i][k] * B[k][j];
        }
}
int main() {
    int r1, c1, r2, c2, i, j, A[10][10], B[10][10], P[10][10];
    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &r2, &c2);
    if (c1 != r2) {
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;
    }
    printf("Enter matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++) scanf("%d", &B[i][j]);
    multiply(A, B, P, r1, c1, c2);
    printf("Product:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) printf("%d\t", P[i][j]);
        printf("\n");
    }
    return 0;
}
