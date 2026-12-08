#include <stdio.h>
int sumDigits(int n) {
    int sum = 0;
    if (n < 0) n = -n;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
int main() {
    int n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Sum of digits = %d\n", sumDigits(n));
    return 0;
}
