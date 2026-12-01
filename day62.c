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

    long long maxEndingHere = arr[0];
    long long maxSoFar = arr[0];
    for (int i = 1; i < n; i++) {
        if (maxEndingHere < 0) {
            maxEndingHere = arr[i];
        } else {
            maxEndingHere += arr[i];
        }

        if (maxEndingHere > maxSoFar) {
            maxSoFar = maxEndingHere;
        }
    }

    printf("%lld\n", maxSoFar);
    return 0;
}
