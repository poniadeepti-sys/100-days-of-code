#include <stdio.h>

int main() {
    int n, temp, rem, sum = 0, i, fact;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp > 0) {
        rem = temp % 10;
        fact = 1;
        for (i = 1; i <= rem; i++) {
            fact *= i;
        }
        sum += fact;
        temp /= 10;
    }

    if (sum == n && n > 0) {
        printf("%d is a Strong number\n", n);
    } else {
        printf("%d is not a Strong number\n", n);
    }

    return 0;
}
