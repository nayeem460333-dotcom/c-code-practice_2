#include <stdio.h>
int largest(int a, int b) { return (a > b) ? a : b; }
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Largest = %d\n", largest(a, b));
    return 0;
}
