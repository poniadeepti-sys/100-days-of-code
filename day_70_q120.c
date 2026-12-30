#include <stdio.h>

int main() {
    char str[300];
    int i, newSentence = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (newSentence && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
            newSentence = 0;
        } else if (str[i] >= 'A' && str[i] <= 'Z' && !newSentence) {
            str[i] = str[i] + ('a' - 'A');
        } else if (str[i] != ' ' && str[i] != '\n') {
            newSentence = 0;
        }

        if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            newSentence = 1;
        }
    }

    printf("Sentence case: %s", str);

    return 0;
}
