#include <stdio.h>
void printDown(int n) {
    if (n < 1) return;
    printf("%d ", n);
    printDown(n - 1);
}
int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printDown(n);
    printf("\n");
    return 0;
}
