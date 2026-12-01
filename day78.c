#include <ctype.h>
#include <stdio.h>

int main(void) {
    FILE *file = fopen("text.txt", "r");
    if (file == NULL) {
        printf("Could not open text.txt.\n");
        return 1;
    }

    int vowels = 0;
    int consonants = 0;
    int character;

    while ((character = fgetc(file)) != EOF) {
        if (isalpha((unsigned char)character)) {
            character = tolower((unsigned char)character);
            if (character == 'a' || character == 'e' || character == 'i' ||
                character == 'o' || character == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(file);
    printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
    return 0;
}