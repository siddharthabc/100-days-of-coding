#include <stdio.h>

int main(void) {
    FILE *file = fopen("numbers.txt", "r");
    if (file == NULL) {
        printf("Could not open numbers.txt.\n");
        return 1;
    }

    long long number;
    long long sum = 0;
    long long count = 0;

    while (fscanf(file, "%lld", &number) == 1) {
        sum += number;
        count++;
    }

    fclose(file);

    double average = count == 0 ? 0.0 : (double)sum / count;
    printf("Sum = %lld\nAverage = %.2f\n", sum, average);
    return 0;
}