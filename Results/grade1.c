#include <stdio.h>
void main() {
    int maths = 80;
    int biology = 85;
    int physics = 82;
    char name[] = "Dan";

int sum = maths + biology + physics;
float average = (maths + biology + physics) / 3;



    printf("Name : %s\n" , name);
    printf("Maths : %d\n" , maths);
    printf("Biology : %d\n" , biology);
    printf("Physics : %d\n" , physics);
    printf("Total Marks : %d\n" , sum);
    printf("Average marks : %f\n" , average);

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
}