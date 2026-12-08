#include <stdio.h>
int search(int a[], int i, int n, int key) {
    if (i == n) return -1;             // not found
    if (a[i] == key) return i;
    return search(a, i + 1, n, key);
}
int main() {
    int n, i, a[100], key, pos;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = search(a, 0, n, key);
    if (pos != -1) printf("Found at position %d\n", pos + 1);
    else printf("Element not found\n");
    return 0;
}
