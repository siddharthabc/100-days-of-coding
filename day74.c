#include <stdio.h>
#include <string.h>

int main(void) {
    char sourceName[256];
    char destinationName[256];

    printf("Enter the source filename: ");
    if (scanf("%255s", sourceName) != 1) {
        printf("Invalid source filename.\n");
        return 1;
    }

    printf("Enter the destination filename: ");
    if (scanf("%255s", destinationName) != 1) {
        printf("Invalid destination filename.\n");
        return 1;
    }

    if (strcmp(sourceName, destinationName) == 0) {
        printf("Source and destination filenames must be different.\n");
        return 1;
    }

    FILE *source = fopen(sourceName, "r");
    if (source == NULL) {
        perror("Could not open source file");
        return 1;
    }

    FILE *destination = fopen(destinationName, "w");
    if (destination == NULL) {
        perror("Could not open destination file");
        fclose(source);
        return 1;
    }

    int character;
    int copyFailed = 0;
    while ((character = fgetc(source)) != EOF) {
        if (fputc(character, destination) == EOF) {
            copyFailed = 1;
            break;
        }
    }
    if (ferror(source) || ferror(destination)) {
        copyFailed = 1;
    }

    if (fclose(source) != 0) {
        perror("Could not close source file");
        copyFailed = 1;
    }
    if (fclose(destination) != 0) {
        perror("Could not close destination file");
        copyFailed = 1;
    }

    if (copyFailed) {
        printf("File copy failed.\n");
        return 1;
    }

    printf("File copied successfully to %s\n", destinationName);
    return 0;
}
