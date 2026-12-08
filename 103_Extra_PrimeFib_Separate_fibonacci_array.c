#include <stdio.h>
int main() {
    int n, i, fib[50];
    printf("Enter number of terms (1 to 50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Please enter a value between 1 and 50\n");
        return 0;
    }
    fib[0] = 0;
    if (n > 1) fib[1] = 1;
    for (i = 2; i < n; i++)
        fib[i] = fib[i - 1] + fib[i - 2];

    printf("Fibonacci series: ");
    for (i = 0; i < n; i++) printf("%d ", fib[i]);
    printf("\n");
    return 0;
}
