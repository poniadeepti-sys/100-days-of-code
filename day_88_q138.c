#include <stdio.h>

enum Colors { RED, GREEN, BLUE, YELLOW };

int main() {
    const char *colorNames[] = {"RED", "GREEN", "BLUE", "YELLOW"};
    int i;

    for (i = RED; i <= YELLOW; i++) {
        printf("%s -> %d\n", colorNames[i], i);
    }

    return 0;
}
