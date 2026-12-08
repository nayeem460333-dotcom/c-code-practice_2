#include <stdio.h>
int main() {
    int r, c, i, j, a[10][10], key, count = 0;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    printf("Enter element to count: ");
    scanf("%d", &key);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (a[i][j] == key) count++;
    printf("%d appears %d time(s)\n", key, count);
    return 0;
}
