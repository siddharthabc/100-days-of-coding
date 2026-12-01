#include <stdio.h>
#include <string.h>

enum Result {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main(void) {
    char input[10];
    if (scanf("%9s", input) != 1) {
        return 1;
    }

    enum Result result;
    if (strcmp(input, "SUCCESS") == 0) {
        result = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        result = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        result = TIMEOUT;
    } else {
        return 1;
    }

    switch (result) {
        case SUCCESS:
            printf("Operation successful\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }

    return 0;
}