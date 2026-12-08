#include <stdio.h>
int isSorted(int a[], int n) {
    if (n <= 1) return 1;
    if (a[n - 2] > a[n - 1]) return 0;
    return isSorted(a, n - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    if (isSorted(a, n)) printf("Array is sorted in ascending order\n");
    else printf("Array is not sorted in ascending order\n");
    return 0;
}
