
#include <stdio.h>

int main(void) {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    int j = 0; 
    for (int i = 0; str[i] != '\0'; ++i) {
        char ch = str[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u' &&
            ch != 'A' && ch != 'E' && ch != 'I' && ch != 'O' && ch != 'U') {
            str[j++] = ch; 
        }
    }
    str[j] = '\0'; 

    printf("String after removing vowels: %s\n", str);

    return 0;
}