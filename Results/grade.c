#include <stdio.h>
#include <string.h>
int main() {
    int count;
    int maths;
    int english;
    int kiswahili;
char names[] = {"Almond" , "Weisley"};
for (count == 1; count <= 3; count++ ); {
    printf("Enter marks for Maths: \n" , count);
    scanf("%d", &maths);
    printf("Enter marks for English: \n" , count);
    scanf("%d" , &english);
    printf("Enter marks for Biology: \n" , count);
    scanf("%d", &kiswahili);
}

int sum = maths + english + kiswahili;
float average = (sum) / 3;

printf("Student Name : %s\n", names[0]);
printf("Total marks = %d\n", sum);
printf("Average marks = %f\n", average);


if (average >= 80) {
    printf("GRADE A\n");
}

else if (average >= 70) {
    printf("GRADE B\n");
}
else if (average >= 60) {
    printf("GRADE C\n");
}
else if (average >= 50) {
    printf("GRADE D\n");
}
else {
    printf("GRADE E\n");
}





return 0;
}