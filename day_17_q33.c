#include <stdio.h>

int main() {
    int n, temp, rem, digits = 0, i;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp != 0) {
        rem = temp % 10;
        int power = 1;
        for (i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
        temp /= 10;
    }

    if (sum == n) {
        printf("%d is an Armstrong number\n", n);
    } else {
        printf("%d is not an Armstrong number\n", n);
    }

    return 0;
}
