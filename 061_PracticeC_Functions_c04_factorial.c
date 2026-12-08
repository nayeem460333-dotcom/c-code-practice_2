#include <stdio.h>
long long factorial(int n) {
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) printf("Factorial is not defined for negative numbers\n");
    else printf("Factorial of %d = %lld\n", n, factorial(n));
    return 0;
}
