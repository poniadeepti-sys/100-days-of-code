#include <stdio.h>

int main() {
    // Mock simulation of copying stream buffer content from source to destination
    char srcBuffer[300], destBuffer[300];
    int i;

    printf("Enter source stream text: ");
    fgets(srcBuffer, sizeof(srcBuffer), stdin);

    for (i = 0; srcBuffer[i] != '\0'; i++) {
        destBuffer[i] = srcBuffer[i];
    }
    destBuffer[i] = '\0';

    printf("[Mock Stream Copy] Destination buffer: %s", destBuffer);

    return 0;
}
