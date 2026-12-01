#include <stdio.h>

int main(void) {
    int arr[100];
    int n;

    printf("Enter the number of elements in the array (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        int previousGreater = -1;

        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                previousGreater = arr[j];
                break;
            }
        }

        printf("%d", previousGreater);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    return 0;
}
