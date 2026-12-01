#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    char text[1000];

    printf("Enter the filename: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }

    int character;
    while ((character = getchar()) != '\n' && character != EOF) {
    }

    printf("Enter the line to append: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Failed to read the line.\n");
        return 1;
    }
    text[strcspn(text, "\n")] = '\0';

    FILE *file = fopen(filename, "a+");
    if (file == NULL) {
        perror("Could not open file");
        return 1;
    }

    int needsSeparator = 0;
    if (fseek(file, 0, SEEK_END) != 0) {
        perror("Could not seek to end of file");
        fclose(file);
        return 1;
    }

    long fileSize = ftell(file);
    if (fileSize < 0) {
        perror("Could not determine file size");
        fclose(file);
        return 1;
    }
    if (fileSize > 0) {
        if (fseek(file, -1, SEEK_END) != 0) {
            perror("Could not inspect end of file");
            fclose(file);
            return 1;
        }
        character = fgetc(file);
        if (character == EOF && ferror(file)) {
            printf("Could not read the end of the file.\n");
            fclose(file);
            return 1;
        }
        needsSeparator = character != '\n';
    }

    if (fseek(file, 0, SEEK_END) != 0 ||
        (needsSeparator && fputc('\n', file) == EOF) ||
        fputs(text, file) == EOF ||
        fputc('\n', file) == EOF) {
        printf("Failed to append text to the file.\n");
        fclose(file);
        return 1;
    }

    if (fclose(file) != 0) {
        perror("Could not close file");
        return 1;
    }

    printf("File updated successfully with appended text.\n");
    return 0;
}
