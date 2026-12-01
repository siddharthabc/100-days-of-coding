
#include <stdio.h>
int main() {
    int n;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    int totalSum = n * (n + 1) / 2; // Sum of first n natural numbers
    int leftSum = 0;
    for (int x = 1; x <= n; x++) {
        leftSum += x;
        if (leftSum == totalSum - leftSum + x) {
            printf("%d\n", x);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}   