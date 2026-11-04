#include <stdio.h>

int main() {
    long long n;
    int freq[10] = {0};
    int i, digit, maxDigit = 0, maxCount = 0;

    printf("Enter an integer: ");
    scanf("%lld", &n);

    if (n < 0) n = -n;
    if (n == 0) freq[0] = 1;

    while (n > 0) {
        digit = n % 10;
        freq[digit]++;
        n /= 10;
    }

    for (i = 0; i < 10; i++) {
        if (freq[i] > maxCount) {
            maxCount = freq[i];
            maxDigit = i;
        }
    }

    printf("Most frequent digit = %d (occurs %d times)\n", maxDigit, maxCount);

    return 0;
}
