#include <stdio.h>

int main(void) {
    char filename[256];

    printf("Enter the filename: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }

    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");

    int character;
    while ((character = fgetc(file)) != EOF) {
        putchar(character);
    }

    if (ferror(file)) {
        printf("Error while reading %s.\n", filename);
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    return 0;
}
