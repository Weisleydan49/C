#include <stdio.h>
int main() {
 int p;
 p = printf("ENter a value for p: ");
 scanf("%d", &p);
 if (p > 0)
{
    printf("The number %d is a positive number.\n", &p);
} 
else if (p < 0) {
    printf("The number %d is a negative number.\n", &p);
}
else {
    printf("The number %d is zero.\n", &p);
}
return 0;
}