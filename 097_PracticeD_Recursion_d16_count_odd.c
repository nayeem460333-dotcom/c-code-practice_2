#include <stdio.h>
int countOdd(int a[], int n) {
    if (n == 0) return 0;
    return (a[n - 1] % 2 != 0) + countOdd(a, n - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Odd numbers = %d\n", countOdd(a, n));
    return 0;
}
