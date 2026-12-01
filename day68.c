#include <stdio.h>

int main(void) {
    int nums[100];
    int n;

    printf("Enter the number of array elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the elements (values from 0 to %d, with one missing): ", n);
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    int missing = n;
    for (int i = 0; i < n; i++) {
        missing ^= i ^ nums[i];
    }

    printf("%d\n", missing);
    return 0;
}
