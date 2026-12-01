#include <stdio.h>

int main(void) {
    int first[100];
    int second[100];
    int m;
    int n;

    printf("Enter the size of the first sorted array (1-100): ");
    if (scanf("%d", &m) != 1 || m < 1 || m > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the elements of the first sorted array: ");
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &first[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    printf("Enter the size of the second sorted array (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the elements of the second sorted array: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &second[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    int i = 0;
    int j = 0;
    int firstOutput = 1;
    while (i < m || j < n) {
        int value;
        if (j >= n || (i < m && first[i] <= second[j])) {
            value = first[i++];
        } else {
            value = second[j++];
        }

        if (!firstOutput) {
            printf(" ");
        }
        printf("%d", value);
        firstOutput = 0;
    }
    printf("\n");

    return 0;
}
