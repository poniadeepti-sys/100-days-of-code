#include <stdio.h>

int main() {
    char s[200], t[200];
    int freq[256] = {0};
    int i, isAnagram = 1;

    printf("Enter string s: ");
    scanf("%s", s);

    printf("Enter string t: ");
    scanf("%s", t);

    for (i = 0; s[i] != '\0'; i++) {
        freq[(unsigned char)s[i]]++;
    }
    for (i = 0; t[i] != '\0'; i++) {
        freq[(unsigned char)t[i]]--;
    }

    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram) {
        printf("Valid Anagram\n");
    } else {
        printf("Not an Anagram\n");
    }

    return 0;
}
