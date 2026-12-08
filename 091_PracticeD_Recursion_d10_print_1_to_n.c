#include <stdio.h>
void printUp(int i, int n) {
    if (i > n) return;
    printf("%d ", i);
    printUp(i + 1, n);
}
int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printUp(1, n);
    printf("\n");
    return 0;
}
