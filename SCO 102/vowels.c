// A program that tests whether an entered character is a vowel
#include <stdio.h>
int main() {
    char p;

    printf("\n Enter a character: ");
    scanf("%c", &p);
    if (p == 'a' || p == 'A' || p == 'e' || p == 'E' ||
    p == 'i' || p == 'I' || p == 'o' || p == 'O' || p == 'u' || p == 'U') {
        printf("\n The character %c is a vowel.", p);
    } else {
        printf("\n The character %c is not a vowel.", p);
    }
    return 0;
}