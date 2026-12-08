#include <stdio.h>
long long power(int base, int exp) {
    long long result = 1;
    for (int i = 0; i < exp; i++) result *= base;
    return result;
}
int main() {
    int b, e;
    printf("Enter base and exponent (exponent >= 0): ");
    scanf("%d %d", &b, &e);
    if (e < 0) {
        printf("Exponent must be >= 0\n");
        return 0;
    }
    printf("%d^%d = %lld\n", b, e, power(b, e));
    return 0;
}
