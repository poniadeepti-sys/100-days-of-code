#include <stdio.h>

int main() {
    int n, i;
    double sum = 0.0;
    int num = 2, den = 3;

    printf("Enter number of terms n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum += (double)num / (double)den;
        num += 2;
        den += 4;
    }

    printf("Sum of series = %.4f\n", sum);

    return 0;
}
