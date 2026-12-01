#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    int age;

    printf("Enter your name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) {
        printf("Failed to read the name.\n");
        return 1;
    }
    name[strcspn(name, "\n")] = '\0';

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {
        printf("Invalid age.\n");
        return 1;
    }

    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        perror("Could not create info.txt");
        return 1;
    }

    int writeFailed = fprintf(file, "Name: %s\nAge: %d\n", name, age) < 0;
    if (fclose(file) != 0) {
        perror("Could not close info.txt");
        return 1;
    }
    if (writeFailed) {
        printf("Failed to write data to info.txt.\n");
        return 1;
    }

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
