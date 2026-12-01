#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    char name[50];
    int roll;
    int marks;
};

struct Student findTopStudent(struct Student students[], int count) {
    struct Student topper = students[0];
    for (int i = 1; i < count; i++) {
        if (students[i].marks > topper.marks) {
            topper = students[i];
        }
    }
    return topper;
}

int main(void) {
    int count;
    if (scanf("%d", &count) != 1 || count <= 0 || count > MAX_STUDENTS) {
        return 1;
    }

    struct Student students[MAX_STUDENTS];
    for (int i = 0; i < count; i++) {
        if (scanf("%49s %d %d",
                  students[i].name, &students[i].roll, &students[i].marks) != 3) {
            return 1;
        }
    }

    struct Student topper = findTopStudent(students, count);
    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           topper.name, topper.roll, topper.marks);
    return 0;
}