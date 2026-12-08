#include <stdio.h>
long long product(int a[], int n) {
    if (n == 0) return 1;
    return a[n - 1] * product(a, n - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Product = %lld\n", product(a, n));
    return 0;
}
