#include <stdio.h>
void main() {
    int dayNum;
    printf("Enter day number between 1 and 7: ");
    scanf("%d", &dayNum);

    //Switch cases
    switch (dayNum) {
        case 1:
        printf("The first day of the week is Sunday.");
        break;

        case 2:
        printf("The second day of the week is Monday.");
        break;

        case 3:
        printf("The third day of the week is Tuesday.");
        break;

        case 4:
        printf("The fourth day of the week is Wednesday.");
        break;

        case 5:
        printf("The fifth day of the week is Thursday.");
        break;

        case 6:
        printf("The sixth day of the week is Friday.");
        break;

        case 7:
        printf("The seventh day of the week is Saturday.");
        break;

        default:
        printf("Invalid entry, please enter a number between 1 and 7!");

    }
}