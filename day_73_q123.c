#include <stdio.h>

int main() {
    // Mock simulation of counting characters in a console stream buffer
    char buffer[300];
    int i, charCount = 0;

    printf("Enter text into console buffer: ");
    fgets(buffer, sizeof(buffer), stdin);

    for (i = 0; buffer[i] != '\0'; i++) {
        if (buffer[i] != '\n') {
            charCount++;
        }
    }

    printf("[Mock Stream] Character count = %d\n", charCount);

    return 0;
}
