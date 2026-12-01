#include <stdio.h>

#define STUDENT_COUNT 5

struct Student {
    char name[50];
    int roll;
    int marks;
};

int main(void) {
    struct Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++) {
        if (scanf("%49s %d %d",
                  students[i].name, &students[i].roll, &students[i].marks) != 3) {
            return 1;
        }
    }

    printf("Name\tRoll\tMarks\n");
    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("%s\t%d\t%d\n",
               students[i].name, students[i].roll, students[i].marks);
    }

    return 0;
}