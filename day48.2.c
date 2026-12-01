

#include <stdio.h>

int main(void) {
    char str[100];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    int start = 0;
    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] == ' ' || str[i] == '\n') {
            int end = i - 1;
            while (start < end) {
                char temp = str[start];
                str[start] = str[end];
                str[end] = temp;
                start++;
                end--;
            }
            start = i + 1; 
        }
    }

    
    printf("Sentence with each word reversed: %s\n", str);

    return 0;
}