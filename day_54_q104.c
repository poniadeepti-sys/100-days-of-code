#include <stdio.h>

int main() {
    int n, x, ans = -1;
    printf("Enter n: ");
    scanf("%d", &n);

    for (x = 1; x <= n; x++) {
        int leftSum = x * (x + 1) / 2;
        int totalSum = n * (n + 1) / 2;
        int rightSum = totalSum - (x - 1) * x / 2;

        if (leftSum == rightSum) {
            ans = x;
            break;
        }
    }

    printf("Pivot integer = %d\n", ans);

    return 0;
}
