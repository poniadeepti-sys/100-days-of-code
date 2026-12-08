#include <stdio.h>

int main() {
    char name[200];
    int lastSpace = -1, i;

    printf("Enter full name: ");
    fgets(name, sizeof(name), stdin);

    // Remove trailing newline
    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == '\n') name[i] = '\0';
    }

    // Find last space
    for (i = 0; name[i] != '\0'; i++) {
        if (name[i] == ' ') lastSpace = i;
    }

    // Print initials before last word
    if (lastSpace > 0 && name[0] != ' ') {
        printf("%c. ", name[0]);
    }
    for (i = 1; i < lastSpace; i++) {
        if (name[i - 1] == ' ' && name[i] != ' ') {
            printf("%c. ", name[i]);
        }
    }

    // Print surname in full
    if (lastSpace != -1) {
        printf("%s\n", &name[lastSpace + 1]);
    } else {
        printf("%s\n", name);
    }

    return 0;
}
