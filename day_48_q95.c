#include <stdio.h>

int main() {
    char s1[200], s2[200], doubled[400];
    int len1 = 0, len2 = 0, i, j, found = 0;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    while (s1[len1] != '\0') len1++;
    while (s2[len2] != '\0') len2++;

    if (len1 != len2 || len1 == 0) {
        printf("Not a rotation\n");
        return 0;
    }

    for (i = 0; i < len1; i++) {
        doubled[i] = s1[i];
        doubled[i + len1] = s1[i];
    }
    doubled[2 * len1] = '\0';

    for (i = 0; i <= 2 * len1 - len2; i++) {
        int match = 1;
        for (j = 0; j < len2; j++) {
            if (doubled[i + j] != s2[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Second string is a rotation of first string\n");
    } else {
        printf("Second string is not a rotation of first string\n");
    }

    return 0;
}
