#include <stdio.h>
#include <string.h>

int main(void) {
    char first[101];
    char second[101];
    int frequency[26] = {0};

    printf("Enter the first lowercase string: ");
    if (scanf("%100s", first) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter the second lowercase string: ");
    if (scanf("%100s", second) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int isAnagram = strlen(first) == strlen(second);
    for (int i = 0; first[i] != '\0'; i++) {
        if (first[i] < 'a' || first[i] > 'z') {
            printf("Input must contain lowercase letters only.\n");
            return 1;
        }
        frequency[first[i] - 'a']++;
    }

    for (int i = 0; second[i] != '\0'; i++) {
        if (second[i] < 'a' || second[i] > 'z') {
            printf("Input must contain lowercase letters only.\n");
            return 1;
        }
        frequency[second[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (frequency[i] != 0) {
            isAnagram = 0;
            break;
        }
    }

    printf("%s\n", isAnagram ? "Anagram" : "Not Anagram");
    return 0;
}
