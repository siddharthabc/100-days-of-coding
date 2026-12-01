#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char text[1000];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Failed to read the string.\n");
        return 1;
    }

    size_t length = strcspn(text, "\n");
    text[length] = '\0';

    int startOfWord = 1;
    for (size_t i = 0; i < length; i++) {
        unsigned char character = (unsigned char)text[i];
        if (isspace(character)) {
            startOfWord = 1;
        } else if (startOfWord) {
            text[i] = (char)toupper(character);
            startOfWord = 0;
        } else {
            text[i] = (char)tolower(character);
        }
    }

    printf("%s\n", text);
    return 0;
}
