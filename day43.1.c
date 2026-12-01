
#include <stdio.h>
#include <string.h>


int main(void) {
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    
    for (int i = 0; i < length / 2; ++i) {
        char temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    
    printf("Reversed string: %s\n", str);

    return 0;
}