#include <stdio.h>
int countEven(int a[], int n) {
    if (n == 0) return 0;
    return (a[n - 1] % 2 == 0) + countEven(a, n - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Even numbers = %d\n", countEven(a, n));
    return 0;
}
