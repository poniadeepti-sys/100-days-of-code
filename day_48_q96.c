#include <stdio.h>

int main() {
    char str[300], word[100];
    int i = 0, wLen = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (1) {
        char ch = str[i];
        if (ch != ' ' && ch != '\n' && ch != '\0') {
            word[wLen++] = ch;
        } else {
            int k;
            for (k = wLen - 1; k >= 0; k--) {
                printf("%c", word[k]);
            }
            wLen = 0;
            if (ch == ' ') printf(" ");
            if (ch == '\n' || ch == '\0') break;
        }
        i++;
    }
    printf("\n");

    return 0;
}
