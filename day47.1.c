

#include <stdio.h>

int main(void) {
    char str1[100], str2[100];
    int count[26] = {0}; 

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);

    
    for (int i = 0; str1[i] != '\0'; ++i) {
        if (str1[i] >= 'a' && str1[i] <= 'z') {
            count[str1[i] - 'a']++;
        }
    }

    
    for (int i = 0; str2[i] != '\0'; ++i) {
        if (str2[i] >= 'a' && str2[i] <= 'z') {
            count[str2[i] - 'a']--;
        }
    }

    
    int isAnagram = 1; 
    for (int i = 0; i < 26; ++i) {
        if (count[i] != 0) {
            isAnagram = 0; 
            break;
        }
    }

    
    if (isAnagram) {
        printf("Anagrams\n");
    } else {
        printf("Not anagrams\n");
    }

    return 0;
}