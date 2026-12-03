#include <stdio.h>

int main() {
    char s1[200], s2[200];
    int count1[256] = {0}, count2[256] = {0};
    int i, isAnagram = 1;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    for (i = 0; s1[i] != '\0'; i++) {
        if (s1[i] != '\n' && s1[i] != ' ') {
            count1[(unsigned char)s1[i]]++;
        }
    }

    for (i = 0; s2[i] != '\0'; i++) {
        if (s2[i] != '\n' && s2[i] != ' ') {
            count2[(unsigned char)s2[i]]++;
        }
    }

    for (i = 0; i < 256; i++) {
        if (count1[i] != count2[i]) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram) {
        printf("Strings are Anagrams\n");
    } else {
        printf("Strings are not Anagrams\n");
    }

    return 0;
}
