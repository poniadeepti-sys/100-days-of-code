#include <stdio.h>

enum Months { JAN = 1, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    int m;
    const char *mNames[] = {
        "", "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    for (m = JAN; m <= DEC; m++) {
        printf("%s has %d days\n", mNames[m], days[m]);
    }

    return 0;
}
