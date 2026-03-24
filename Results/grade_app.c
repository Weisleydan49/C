#include <stdio.h>
#include <string.h>

int main() {
//defining number of students and number of subjects
    #define MAX_STUDENTS 5
    #define MAX_SUBJECTS 5

//initializing variables in 2D array
    int marks[MAX_STUDENTS][MAX_SUBJECTS];
    int totals[MAX_STUDENTS];
    float averages[MAX_STUDENTS];

    char names[MAX_STUDENTS][50] = {
//Used MAX_STUDENTS to define the number of students which I already set to 5
        "Almond",
        "Noela",
        "Weisley",
        "Jovanni",
        "Katrina"
    };
    char subjects[MAX_SUBJECTS][20] = {
//Used MAX_SUBJECTS to define the number of subjectswhich I already set to 5
        "Maths",
        "English",
        "Physics",
        "Biology",
        "Chemistry"
    };

    for (int p = 0; p < MAX_STUDENTS; p++) {
        printf(">>>Entering Marks for student %d <<<\n", p + 1, names[p]);
        
        for (int q = 0; q < MAX_SUBJECTS; q++) {
            printf(">>>Enter Marks for %s\n", subjects[q]);
            scanf("%d", &marks[p][q]);

//input validation: numbers must be between 0 and 101
        while(marks[p][q] < 0 || marks[p][q] > 100) {
        printf("Invalid input! Marks must only be between 0-100!!\n");
        scanf("%d", &marks[p][q]);
            }


        }


    }
//Calculation of totals and averages
    for (int p =0; p < MAX_STUDENTS; p++) {
        totals[p] = 0;//initial total is zero
//total marks for current student
        for (int q = 0; q < MAX_SUBJECTS; q++) {
            totals[p] += marks[p][q];
        }
        averages[p] = (float)totals[p] / MAX_SUBJECTS;
    }

printf(">>><<<  FINAL RESULTS   >>>>>>\n");
for (int p =0; p < MAX_STUDENTS; p++) {
    printf("============================================\n");
    printf("Student Name %s\n", names[p]);
    printf("============================================\n");

    printf("Student Marks:\n");
    for (int q = 0; q < MAX_SUBJECTS; q++) {
        printf("%s", subjects[q], marks[p][q]);
    }
    printf("Total Marks: %d / %d\n" ,totals[p], MAX_SUBJECTS * 100);
    printf("Average Marks: %.2f\n", averages[p]);

    printf("GRADE ");
    if (averages[p] >= 80) {
        printf("A\n");
    }
    else if (averages[p] >= 70) {
        printf("B\n");
    }
    else if (averages[p] >= 60) {
        printf("C\n");
    }
    else if (averages[p] >=50) {
        printf("D\n");
    }
        else {
            printf("E\n");
    }

}

return 0;
}