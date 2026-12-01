
#include <stdio.h>

int main(void) {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    printf("All sub-strings of the string are:\n");
    for (int i = 0; str[i] != '\0'; ++i) {
        for (int j = i; str[j] != '\0'; ++j) {
            for (int k = i; k <= j; ++k) {
                printf("%c", str[k]);
            }
            printf(","); 
        }
    }
    printf("\n");

    return 0;
}