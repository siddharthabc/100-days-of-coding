
#include <stdio.h>

int main(void) {
    char name[100];
    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);

    char initials[10] = "";
    int i = 0;
    while (name[i] != '\0') {
        if (i == 0 || name[i - 1] == ' ') {
            char initial[3];
            initial[0] = name[i];
            initial[1] = '.';
            initial[2] = '\0';
            strcat(initials, initial);
        }
        i++;
    }

    
    char *surname = strrchr(name, ' ');
    if (surname != NULL) {
        surname++; 
        printf("Initials: %s %s", initials, surname);
    } else {
        printf("Initials: %s", initials);
    }

    return 0;
}