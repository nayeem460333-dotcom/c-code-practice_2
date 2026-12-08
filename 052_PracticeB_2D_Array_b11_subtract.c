#include <stdio.h>
int main() {
    int r, c, i, j, A[10][10], B[10][10], D[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &B[i][j]);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) D[i][j] = A[i][j] - B[i][j];
    printf("Difference (A - B):\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%d\t", D[i][j]);
        printf("\n");
    }
    return 0;
}
