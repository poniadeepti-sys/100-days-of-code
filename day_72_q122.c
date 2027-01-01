#include <stdio.h>
#include <string.h>

int main() {
    // Mock simulation of reading lines and counting them via stdin/stdout buffer
    char line[200];
    int lineCount = 0;

    printf("Enter lines (type STOP to finish):\n");
    while (1) {
        if (fgets(line, sizeof(line), stdin) == NULL) break;
        line[strcspn(line, "\n")] = '\0';
        if (strcmp(line, "STOP") == 0) {
            break;
        }
        lineCount++;
    }

    printf("[Mock Stream Read] Total lines = %d\n", lineCount);

    return 0;
}
