#include <stdio.h>
void reverseArray(int a[], int left, int right) {
    if (left >= right) return;
    int t = a[left];
    a[left] = a[right];
    a[right] = t;
    reverseArray(a, left + 1, right - 1);
}
int main() {
    int n, i, a[100];
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    reverseArray(a, 0, n - 1);
    printf("Reversed array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
