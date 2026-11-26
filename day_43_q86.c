#include <stdio.h>

int main() {
    char str[200];
    int len = 0, i, isPal = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }

    for (i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            isPal = 0;
            break;
        }
    }

    if (isPal) {
        printf("String is a Palindrome\n");
    } else {
        printf("String is not a Palindrome\n");
    }

    return 0;
}
