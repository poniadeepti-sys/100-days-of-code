#include <stdio.h>

int main() {
    // Mock simulation of converting text case in a console stream buffer
    char buffer[300];
    int i;

    printf("Enter text for stream case conversion: ");
    fgets(buffer, sizeof(buffer), stdin);

    for (i = 0; buffer[i] != '\0'; i++) {
        if (buffer[i] >= 'a' && buffer[i] <= 'z') {
            buffer[i] = buffer[i] - ('a' - 'A');
        }
    }

    printf("[Mock Stream Uppercase] %s", buffer);

    return 0;
}
