

#include <stdio.h>

int main(void) {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Characters in the string:\n");
    for (int i = 0; str[i] != '\0'; ++i) {
        printf("%c\n", str[i]);
    }

    return 0;
}