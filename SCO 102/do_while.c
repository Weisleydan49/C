#include <stdio.h>

int main() {
char name[] = {"Almond"};
    int p = 1;
    do {
        printf("Hello %s\n" , name);
    p++;
    }
    while (p <= 5);
    return 0;
}