

#include <stdio.h>

int main(void) {
    char str[100];
    int count[26] = {0}; 

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
        }
    }

    
    char firstRepeatingChar = '\0';
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] >= 'a' && str[i] <= 'z' && count[str[i] - 'a'] > 1) {
            firstRepeatingChar = str[i];
            break;
        }
    }

    
    if (firstRepeatingChar != '\0') {
        printf("The first repeating lowercase alphabet is: %c\n", firstRepeatingChar);
    } else {
        printf("No repeating lowercase alphabet found.\n");
    }

    return 0;
}