#include <stdio.h>

enum Values {
    A = 10,
    B,
    C
};

int main(void) {
    printf("A=%d\nB=%d\nC=%d\n", A, B, C);
    return 0;
}