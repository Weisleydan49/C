//Using switch, write a program to test whether an entered character is a vowel
#include <stdio.h>
void main() {
    char alphabet;
    printf("Enter an vowel: \n");
    scanf("%c", &alphabet);
    switch(alphabet) {
    case 'A':
    case 'a':
    case 'E':
    case 'e':
    case 'I':
    case 'i':
    case 'O':
    case 'o':
    case 'U':
    case 'u':
    printf("%c is a vowel\n", alphabet);
    break;
    default:
    printf("\n consonant");
    }
}