#include <stdio.h>
#include <string.h>

int main() {
    // Mock simulation of appending text to a console stream buffer
    char streamBuffer[500] = "Initial Stream Data:\n";
    char appendLine[200];

    printf("Enter line to append to stream buffer: ");
    fgets(appendLine, sizeof(appendLine), stdin);

    strcat(streamBuffer, appendLine);

    printf("\n[Mock Stream Append Result]\n%s", streamBuffer);

    return 0;
}
