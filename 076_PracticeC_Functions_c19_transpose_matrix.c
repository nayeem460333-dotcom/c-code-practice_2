#include <stdio.h>
void transpose(int a[10][10], int t[10][10], int r, int c) {
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++) t[j][i] = a[i][j];
}
int main() {
    int r, c, i, j, a[10][10], t[10][10];
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    transpose(a, t, r, c);
    printf("Transpose:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) printf("%d\t", t[i][j]);
        printf("\n");
    }
    return 0;
}
