#include <stdio.h>
int search(int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}
int main() {
    int n, i, a[100], key, pos;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = search(a, n, key);
    if (pos != -1) printf("Found at position %d\n", pos + 1);
    else printf("Element not found\n");
    return 0;
}
