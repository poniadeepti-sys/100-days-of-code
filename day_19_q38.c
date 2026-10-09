#include <stdio.h>

int main() {
    int n, sum = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);

    int temp = (n < 0) ? -n : n;
    while (temp != 0) {
        rem = temp % 10;
        sum = sum + rem;
        temp = temp / 10;
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}
