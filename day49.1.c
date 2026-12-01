
#include <stdio.h>
int main(void) {
    char name[100];
    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);
    printf("Initials: %c.%c.\n", name[0], name[2]);
    return 0;
}
