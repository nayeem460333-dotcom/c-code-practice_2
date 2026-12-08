#include <stdio.h>
int countDigits(int n) {
    if (n < 10) return 1;
    return 1 + countDigits(n / 10);
}
int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 0) n = -n;
    printf("Number of digits = %d\n", countDigits(n));
    return 0;
}
