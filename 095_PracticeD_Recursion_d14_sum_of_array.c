#include <stdio.h>
int arraySum(int a[], int n) {
    if (n == 0) return 0;
    return a[n - 1] + arraySum(a, n - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Sum = %d\n", arraySum(a, n));
    return 0;
}
