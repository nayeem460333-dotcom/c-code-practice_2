#include <stdio.h>
// rev keeps the number built so far
int reverse(int n, int rev) {
    if (n == 0) return rev;
    return reverse(n / 10, rev * 10 + n % 10);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) printf("Reversed = -%d\n", reverse(-n, 0));
    else printf("Reversed = %d\n", reverse(n, 0));
    return 0;
}
