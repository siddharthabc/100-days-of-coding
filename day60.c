#include <stdio.h>

int main(void) {
    int arr[100];
    int n;
    int k;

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

    printf("Enter the subarray size k: ");
    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        printf("Invalid subarray size.\n");
        return 1;
    }

    for (int i = 0; i <= n - k; i++) {
        int max = arr[i];
        for (int j = i + 1; j < i + k; j++) {
            if (arr[j] > max) {
                max = arr[j];
            }
        }

        printf("%d", max);
        if (i < n - k) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}