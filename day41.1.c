
#include <stdio.h>

int main(void) {
    char str[1000]; 
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); 

    int count = 0;
    while (str[count] != '\0') {
        count++;
    }

    printf("The number of characters in the string is: %d\n", count);

    return 0;
}