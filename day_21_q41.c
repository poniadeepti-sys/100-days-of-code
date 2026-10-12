#include <stdio.h>

int main() {
    int n, first, last, temp, pow10 = 1, middle;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 10 && n > -10) {
        printf("After swapping first and last digit: %d\n", n);
        return 0;
    }

    last = n % 10;
    temp = n;
    while (temp >= 10 || temp <= -10) {
        temp /= 10;
        pow10 *= 10;
    }
    first = temp;

    // Remove first and last digits
    middle = (n % pow10) / 10;
    int result = last * pow10 + middle * 10 + first;

    printf("After swapping first and last digit: %d\n", result);

    return 0;
}
