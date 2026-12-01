#include <stdio.h>
#include <string.h>

enum Month {
    JAN,
    FEB,
    MAR,
    APR,
    MAY,
    JUN,
    JUL,
    AUG,
    SEP,
    OCT,
    NOV,
    DEC
};

int main(void) {
    const char *names[] = {
        "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
        "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
    };
    const int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char input[4];
    if (scanf("%3s", input) != 1) {
        return 1;
    }

    enum Month month;
    for (month = JAN; month <= DEC; month++) {
        if (strcmp(input, names[month]) == 0) {
            break;
        }
    }
    if (month > DEC) {
        return 1;
    }

    if (month == FEB) {
        printf("28 or 29 days\n");
    } else {
        printf("%d days\n", days[month]);
    }
    return 0;
}