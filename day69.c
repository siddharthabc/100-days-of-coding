#include <stdio.h>

#define MAX_ELEMENTS 100
#define TABLE_SIZE 211

int main(void) {
    int nums[MAX_ELEMENTS];
    int values[TABLE_SIZE];
    int occupied[TABLE_SIZE] = {0};
    int n;

    printf("Enter the number of array elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_ELEMENTS) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter the array elements: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) {
            printf("Invalid array element.\n");
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        unsigned int slot = (unsigned int)nums[i] % TABLE_SIZE;
        while (occupied[slot] && values[slot] != nums[i]) {
            slot = (slot + 1) % TABLE_SIZE;
        }

        if (occupied[slot]) {
            printf("%d\n", nums[i]);
            return 0;
        }

        occupied[slot] = 1;
        values[slot] = nums[i];
    }

    printf("No repeated element found.\n");
    return 1;
}
