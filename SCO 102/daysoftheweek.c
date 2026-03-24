#include <stdio.h>
void main() {// Entry point of a c code
char* dayName[] = {'one', 'two'};
//printf("Choose an operator ['+', '-', '*', '/']: \n");
printf("Choose a number ['one', 'two', 'three', 'four', 'five', 'six', 'seven']: \n");
scanf("%s", &dayName);

switch(dayName) {
    case 'one':
    printf("Saturday");
    break;
    case 'two':
    printf("Sunday");
    break;
    case 'three':
    printf("Monday");
    break;
    case 'four':
    printf("Tuesday");
    break;
    case 'five':
    printf("Wednesday");
    break;
    case 'six':
    printf("Thursday");
    break;
    case 'seven':
    printf("Friday");
    break;
    default:
    printf("Invalid input");

}

}




/*basic structure of a c code
#include <stdio.h>
void main() {
    int dayNumber = 5;

printf("%d", dayNumber);
    
}
*/
