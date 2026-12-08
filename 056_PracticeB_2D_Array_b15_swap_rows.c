#include <stdio.h>
int main() {
    int r, c, i, j, a[10][10], r1, r2, temp;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter two row numbers to interchange: ");
    scanf("%d %d", &r1, &r2);
    if (r1 < 1 || r1 > r || r2 < 1 || r2 > r) {
        printf("Invalid row number\n");
        return 0;
    }
    for (j = 0; j < c; j++) {
        temp = a[r1 - 1][j];
        a[r1 - 1][j] = a[r2 - 1][j];
        a[r2 - 1][j] = temp;
    }
    printf("Matrix after interchange:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) printf("%d\t", a[i][j]);
        printf("\n");
    }
    return 0;
}
