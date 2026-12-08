#include <stdio.h>
int main() {
    int n, i, j, a[100], isPrime;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("Prime numbers in the array: ");
    for (i = 0; i < n; i++) {
        isPrime = (a[i] > 1);
        for (j = 2; j * j <= a[i]; j++) {
            if (a[i] % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime) printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
