#include <stdio.h>

/* Recursive function: returns the nth Fibonacci number (0-based) */
int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

/* Recursive function: checks if n is divisible by any number from d upwards */
int isPrimeRec(int n, int d) {
    if (n <= 1) return 0;              // 0 and 1 are not prime
    if (d * d > n) return 1;           // no divisor found -> prime
    if (n % d == 0) return 0;          // divisor found -> not prime
    return isPrimeRec(n, d + 1);
}

/* Function: fills the array with the first n Fibonacci numbers */
void generateFibonacci(int arr[], int n) {
    for (int i = 0; i < n; i++)
        arr[i] = fib(i);
}

/* Function: prints the array */
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

/* Function: prints only the prime numbers of the array and counts them */
int printPrimes(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (isPrimeRec(arr[i], 2)) {
            printf("%d ", arr[i]);
            count++;
        }
    }
    printf("\n");
    return count;
}

int main() {
    int n, fibArr[40];

    printf("Enter number of Fibonacci terms (1 to 40): ");
    scanf("%d", &n);
    if (n < 1 || n > 40) {
        printf("Please enter a value between 1 and 40\n");
        return 0;
    }

    generateFibonacci(fibArr, n);

    printf("Fibonacci series: ");
    printArray(fibArr, n);

    printf("Prime numbers in the series: ");
    int count = printPrimes(fibArr, n);
    printf("Total prime Fibonacci numbers = %d\n", count);

    return 0;
}
