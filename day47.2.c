

#include <stdio.h>

int main(void) {
    char str[100];
    char longestWord[100] = "";
    int maxLength = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    
    int i = 0;
    while (str[i] != '\0') {
        char word[100];
        int j = 0;

        
        while (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            word[j++] = str[i++];
        }
        word[j] = '\0'; 

        
        if (j > maxLength) {
            maxLength = j;
            snprintf(longestWord, sizeof(longestWord), "%s", word);
        }

        
        if (str[i] == ' ') {
            i++; 
        }
    }

    printf("The longest word is: %s\n", longestWord);

    return 0;
}