#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int roll;
    char name[30];
    int marks[SUBJECTS];
    int total;
    float avg;
};

int main() {
    struct Student s[STUDENTS], temp;
    int i, j;

    // Input student details
    for(i = 0; i < STUDENTS; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < SUBJECTS; j++) {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].avg = s[i].total / (float)SUBJECTS;
    }

    // Display Result Table
    printf("\n\n----- RESULT TABLE -----\n");
    printf("Roll\tName\tTotal\tAverage\n");

    for(i = 0; i < STUDENTS; i++) {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].avg);
    }

    // Sort students by average (Descending)
    for(i = 0; i < STUDENTS - 1; i++) {
        for(j = i + 1; j < STUDENTS; j++) {
            if(s[i].avg < s[j].avg) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    // Display Top 3 Rankers
    printf("\n----- TOP 3 RANK STUDENTS -----\n");
    for(i = 0; i < 3; i++) {
        printf("Rank %d: %s (Average: %.2f)\n",
               i + 1, s[i].name, s[i].avg);
    }

    // Highest marks in each subject
    printf("\n----- HIGHEST MARKS IN EACH SUBJECT -----\n");

    for(j = 0; j < SUBJECTS; j++) {
        int max = s[0].marks[j];
        char topper[30];
        strcpy(topper, s[0].name);

        for(i = 1; i < STUDENTS; i++) {
            if(s[i].marks[j] > max) {
                max = s[i].marks[j];
                strcpy(topper, s[i].name);
            }
        }

        printf("Subject %d: %s (%d marks)\n",
               j + 1, topper, max);
    }

    return 0;
}