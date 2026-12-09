#include <stdio.h>

int main() {
    char str[200];
    int len = 0, i, j, k;

    printf("Enter a string: ");
    scanf("%s", str);

    while (str[len] != '\0') len++;

    printf("All substrings:\n");
    for (i = 0; i < len; i++) {
        for (j = i; j < len; j++) {
            for (k = i; k <= j; k++) {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }

    return 0;
}
