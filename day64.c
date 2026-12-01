#include <stdio.h>
#include <string.h>

int main(void) {
    char text[1000];
    int lastSeen[256];

    printf("Enter a string: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Failed to read the string.\n");
        return 1;
    }

    size_t length = strcspn(text, "\n");
    text[length] = '\0';

    for (int i = 0; i < 256; i++) {
        lastSeen[i] = -1;
    }

    int start = 0;
    int maxLength = 0;
    for (int i = 0; i < (int)length; i++) {
        unsigned char character = (unsigned char)text[i];
        if (lastSeen[character] >= start) {
            start = lastSeen[character] + 1;
        }
        lastSeen[character] = i;

        int currentLength = i - start + 1;
        if (currentLength > maxLength) {
            maxLength = currentLength;
        }
    }

    printf("%d\n", maxLength);
    return 0;
}
