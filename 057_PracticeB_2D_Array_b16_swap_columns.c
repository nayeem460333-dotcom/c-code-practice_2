#include <stdio.h>
int main() {
    int r, c, i, j, a[10][10], c1, c2, temp;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter two column numbers to interchange: ");
    scanf("%d %d", &c1, &c2);
    if (c1 < 1 || c1 > c || c2 < 1 || c2 > c) {
        printf("Invalid column number\n");
        return 0;
    }
    for (i = 0; i < r; i++) {
        temp = a[i][c1 - 1];
        a[i][c1 - 1] = a[i][c2 - 1];
        a[i][c2 - 1] = temp;
    }
    printf("Matrix after interchange:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%d\t", a[i][j]);
        printf("\n");
    }
    return 0;
}
