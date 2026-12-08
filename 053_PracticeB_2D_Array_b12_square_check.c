#include <stdio.h>
int main() {
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    if (r == c) printf("It is a square matrix\n");
    else printf("It is not a square matrix\n");
    return 0;
}
