#include <stdio.h>

int main(void) {
    char line[256];
    FILE *file = fopen("info.txt", "r");
    if (file == NULL) {
        perror("Could not open info.txt");
        return 1;
    }

    while (fgets(line, sizeof(line), file) != NULL) {
        fputs(line, stdout);
    }

    if (ferror(file)) {
        printf("Error while reading info.txt.\n");
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) {
        perror("Could not close info.txt");
        return 1;
    }

    return 0;
}
