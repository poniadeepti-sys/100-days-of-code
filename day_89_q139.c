#include <stdio.h>

enum Codes { FIRST = 5, SECOND = 15, THIRD = 25 };

int main() {
    int x = FIRST;
    int y = SECOND;
    int z = THIRD;

    printf("Enums store integer values:\n");
    printf("FIRST = %d, SECOND = %d, THIRD = %d\n", x, y, z);
    printf("Sum of enum values = %d\n", x + y + z);

    return 0;
}
