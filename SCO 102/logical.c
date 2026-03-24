#include <stdio.h>
#include <stdbool.h>
void main() {

/*
BOOLEAN OPERATORS
&& AND OPERATOR
|| OR OPERATOR
!= NOT OPERATOR
*/

int age = 16;
double height = 6.3;
bool result = (age >= 18 && height >= 6.0);
printf("%d\n", result);



int age1 = 16;
double height1 = 6.3;
bool result1 = (age1 >= 18 || height1 >= 6.0);
printf("%d\n", result1);



int age2 = 18;

bool result2 = !(age2 >= 18);
printf("%d\n", result2);
}