

#include <stdio.h>

int main(void) {
    char str[100];

    printf("Enter a lowercase string: ");
    scanf("%s", str);

    
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A'); 
        }
    }

    printf("Uppercase string: %s\n", str);

    return 0;
}