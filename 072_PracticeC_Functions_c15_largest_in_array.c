#include <stdio.h>
int largest(int a[], int n) {
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    return max;
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Largest element = %d\n", largest(a, n));
    return 0;
}
