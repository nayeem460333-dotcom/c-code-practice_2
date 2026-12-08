#include <stdio.h>
#include <ctype.h>
void countVC(char str[], int *vowels, int *consonants) {
    *vowels = 0;
    *consonants = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                (*vowels)++;
            else
                (*consonants)++;
        }
    }
}
int main() {
    char str[200];
    int v, c;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    countVC(str, &v, &c);
    printf("Vowels = %d\nConsonants = %d\n", v, c);
    return 0;
}
