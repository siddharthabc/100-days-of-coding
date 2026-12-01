#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *input = fopen("input.txt", "r");
    if (input == NULL) {
        printf("Could not open input.txt.\n");
        return 1;
    }

    FILE *output = fopen("output.txt", "w");
    if (output == NULL) {
        fclose(input);
        printf("Could not open output.txt.\n");
        return 1;
    }

    int character;
    while ((character = fgetc(input)) != EOF) {
        fputc(toupper((unsigned char)character), output);
    }

    fclose(input);
    fclose(output);
    return 0;
}