#include <stdio.h>

int main() {
    // Mock simulation of writing data using console stream buffer (no FILE* or disk I/O)
    int n, i;
    char buffer[10][100];

    printf("How many lines do you want to write to the console buffer? ");
    scanf("%d", &n);
    getchar(); // consume newline

    if (n > 10) n = 10;

    for (i = 0; i < n; i++) {
        printf("Enter line %d: ", i + 1);
        fgets(buffer[i], sizeof(buffer[i]), stdin);
    }

    printf("\n[Mock Stream Write Output]\n");
    for (i = 0; i < n; i++) {
        printf("Buffer[%d]: %s", i, buffer[i]);
    }

    return 0;
}
