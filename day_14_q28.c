#include <stdio.h>

int main() {
    int n, i;
    long long prod = 1;
    int found = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2) {
        prod = prod * i;
        found = 1;
    }

    if (found) {
        printf("Product of even numbers from 1 to %d = %lld\n", n, prod);
    } else {
        printf("No even numbers in range 1 to %d\n", n);
    }

    return 0;
}
