#include <stdio.h>
#include <string.h>

int main() {
    // Mock simulation of searching for text in a console stream buffer
    char streamBuffer[300];
    char word[100];

    printf("Enter stream buffer text: ");
    fgets(streamBuffer, sizeof(streamBuffer), stdin);

    printf("Enter word to search: ");
    scanf("%s", word);

    if (strstr(streamBuffer, word) != NULL) {
        printf("[Mock Stream Search] '%s' found in stream buffer.\n", word);
    } else {
        printf("[Mock Stream Search] '%s' not found in stream buffer.\n", word);
    }

    return 0;
}
