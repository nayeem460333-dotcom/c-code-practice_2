#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPrime(n)) printf("%d is Prime\n", n);
    else printf("%d is not Prime\n", n);

    printf("Prime numbers from 1 to %d: ", n);
    for (i = 1; i <= n; i++)
        if (isPrime(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
