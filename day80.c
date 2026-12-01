#include <stdio.h>

int main(void) {
    int studentCount;
    if (scanf("%d", &studentCount) != 1 || studentCount < 0) {
        return 1;
    }

    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Could not open students.txt.\n");
        return 1;
    }

    char name[50];
    int roll;
    int marks;
    for (int i = 0; i < studentCount; i++) {
        if (scanf("%49s %d %d", name, &roll, &marks) != 3) {
            fclose(file);
            return 1;
        }
        fprintf(file, "%s %d %d\n", name, roll, marks);
    }
    fclose(file);

    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Could not open students.txt.\n");
        return 1;
    }

    while (fscanf(file, "%49s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    }

    fclose(file);
    return 0;
}