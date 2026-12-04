#include <stdio.h>

int main() {
    char str[300], longest[100], current[100];
    int i = 0, currLen = 0, maxLen = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    longest[0] = '\0';

    while (1) {
        char ch = str[i];
        if (ch != ' ' && ch != '\n' && ch != '\0') {
            current[currLen++] = ch;
        } else {
            current[currLen] = '\0';
            if (currLen > maxLen) {
                maxLen = currLen;
                int k;
                for (k = 0; k <= currLen; k++) {
                    longest[k] = current[k];
                }
            }
            currLen = 0;
            if (ch == '\0') break;
        }
        i++;
    }

    printf("Longest word: %s (length %d)\n", longest, maxLen);

    return 0;
}
