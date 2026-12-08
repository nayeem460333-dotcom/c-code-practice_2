#include <stdio.h>

int isPrime(int n, int d) {
    if (n <= 1) return 0;              // 0 and 1 are not prime
    if (d * d > n) return 1;           // no divisor found -> prime
    if (n % d == 0) return 0;          // divisor found -> not prime
    return isPrime(n, d + 1);          // try next divisor
}

void printPrimes(int i, int n) {
    if (i > n) return;
    if (isPrime(i, 2)) printf("%d ", i);
    printPrimes(i + 1, n);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPrime(n, 2)) printf("%d is Prime\n", n);
    else printf("%d is not Prime\n", n);

    printf("Prime numbers from 1 to %d: ", n);
    printPrimes(1, n);
    printf("\n");
    return 0;
}
