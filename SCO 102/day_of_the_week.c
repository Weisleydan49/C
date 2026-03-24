#include <stdio.h>
int main() {
    const char *days_of_the_week[] = {
        "",
        "Saturday",
        "Sunday",   
        "Monday",
        "Tuesday",
        "Wednesday",
        "Thursday",
        "Friday"};
        int dayNum;
        printf("Enter day number between 1 and 7: ");
        scanf("%d", &dayNum);
        if (dayNum == 1) {
            printf("The first day of the week is\n%s\n", days_of_the_week[1]);
        }
        else if (dayNum == 2) {
            printf("The second day of the week is\n %s\n", days_of_the_week[2]); 
        }
        else if (dayNum == 3) {
            printf("The third day of the week is\n%s\n", days_of_the_week[3]);
        }
        else if (dayNum == 4) {
            printf("The fourth day of the week is\n%s\n",days_of_the_week[4]);
        }
        else if (dayNum == 5) {
            printf("The fifth day of the week is\n%s\n", days_of_the_week[5]);
        }
        else if (dayNum == 6) {
            printf("The sixth day of the week is\n%s\n", days_of_the_week[6]);
        }
        else if (dayNum == 7) {
            printf("The seventh day of the week is\n%s\n", days_of_the_week[7]);
        }
        else {
             printf("Invalid day number");
        }
return 0;
}
