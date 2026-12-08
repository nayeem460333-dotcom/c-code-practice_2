#include <stdio.h>
int reverse(int n, int rev) {
    if (n == 0) return rev;
    return reverse(n / 10, rev * 10 + n % 10);
}
int isPalindrome(int n) {
    return n == reverse(n, 0);
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n >= 0 && isPalindrome(n)) printf("%d is a Palindrome\n", n);
    else printf("%d is not a Palindrome\n", n);
    return 0;
}
