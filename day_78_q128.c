#include <stdio.h>

int main() {
    // Mock simulation of counting vowels in a console stream buffer
    char buffer[300];
    int i, vowels = 0;

    printf("Enter stream text: ");
    fgets(buffer, sizeof(buffer), stdin);

    for (i = 0; buffer[i] != '\0'; i++) {
        char ch = buffer[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
    }

    printf("[Mock Stream] Total vowels = %d\n", vowels);

    return 0;
}
