#include <stdio.h>
int smallest(int a[], int n) {
    if (n == 1) return a[0];
    int m = smallest(a, n - 1);
    return (a[n - 1] < m) ? a[n - 1] : m;
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Smallest element = %d\n", smallest(a, n));
    return 0;
}
