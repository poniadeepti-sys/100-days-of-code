#include <stdio.h>

int main() {
    int n, rem, foundOdd = 0;
    long long prod = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    int temp = (n < 0) ? -n : n;
    while (temp != 0) {
        rem = temp % 10;
        if (rem % 2 != 0) {
            prod = prod * rem;
            foundOdd = 1;
        }
        temp = temp / 10;
    }

    if (foundOdd) {
        printf("Product of odd digits = %lld\n", prod);
    } else {
        printf("No odd digits found (Product = 0)\n");
    }

    return 0;
}
