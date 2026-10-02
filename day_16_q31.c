#include <stdio.h>

int main() {
    int n, i;
    int binary[32];
    int index = 0;

    printf("Enter a decimal number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    int temp = n;
    while (temp > 0) {
        binary[index] = temp % 2;
        temp = temp / 2;
        index++;
    }

    printf("Binary: ");
    for (i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");

    return 0;
}
