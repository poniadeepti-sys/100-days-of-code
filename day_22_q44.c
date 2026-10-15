#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0;
    int num = 1, den = 2;

    printf("Enter number of terms n: ");
    scanf("%d", &n);

    // Series: 1 + 3/4 + 5/6 + 7/8 + ...
    // First term is 1 (1/1), then 3/4, 5/6, 7/8...
    if (n >= 1) {
        sum += 1.0;
    }
    num = 3;
    den = 4;
    for (i = 2; i <= n; i++) {
        sum += (double)num / (double)den;
        num += 2;
        den += 2;
    }

    printf("Sum of series = %.4f\n", sum);

    return 0;
}
