#include <stdio.h>
#include <stdbool.h>
void main() {
//Comparisons
/*
> greater than
< less than
== equal to
!= not equal to
>= greater than or equal to
<= less than or equal to
*/

bool greaterthan = ( 5 > 9 );
printf("%d\n", greaterthan);


bool lessthan = (5 < 9);
printf("%d\n", lessthan);


bool equalto = (5 == 9);
printf("%d\n", equalto);


bool notequalto = (5 != 9);
printf("%d\n", notequalto);
}