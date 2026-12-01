#include <stdio.h>
#include <string.h>

int main(void) {
    int studentCount;
    if (scanf("%d", &studentCount) != 1 || studentCount <= 0) {
        return 1;
    }

    char name[50];
    char topper[50];
    int roll;
    int marks;
    int highestMarks = 0;

    for (int i = 0; i < studentCount; i++) {
        if (scanf("%49s %d %d", name, &roll, &marks) != 3) {
            return 1;
        }
        if (i == 0 || marks > highestMarks) {
            highestMarks = marks;
            strcpy(topper, name);
        }
    }

    printf("Topper: %s (Marks: %d)\n", topper, highestMarks);
    return 0;
}