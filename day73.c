#include <ctype.h>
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
        perror("Could not open file");
        return 1;
    }

    long long characters = 0;
    long long words = 0;
    long long lines = 0;
    int inWord = 0;
    int lineHasContent = 0;
    int character;

    while ((character = fgetc(file)) != EOF) {
        characters++;

        if (character == '\n') {
            lines++;
            lineHasContent = 0;
        } else {
            lineHasContent = 1;
        }

        if (isspace((unsigned char)character)) {
            inWord = 0;
        } else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    if (ferror(file)) {
        printf("Error while reading %s.\n", filename);
        fclose(file);
        return 1;
    }
    if (lineHasContent) {
        lines++;
    }
    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("Characters: %lld\n", characters);
    printf("Words: %lld\n", words);
    printf("Lines: %lld\n", lines);
    return 0;
}
