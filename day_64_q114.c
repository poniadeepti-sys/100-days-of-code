#include <stdio.h>

int main() {
    char s[200];
    int i = 0, j, len = 0, maxLen = 0;

    printf("Enter a string: ");
    scanf("%s", s);

    while (s[len] != '\0') len++;

    for (i = 0; i < len; i++) {
        int visited[256] = {0};
        int currLen = 0;
        for (j = i; j < len; j++) {
            if (visited[(unsigned char)s[j]] == 1) {
                break;
            }
            visited[(unsigned char)s[j]] = 1;
            currLen++;
        }
        if (currLen > maxLen) {
            maxLen = currLen;
        }
    }

    printf("Length of longest substring without repeating characters = %d\n", maxLen);

    return 0;
}
