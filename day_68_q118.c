#include <stdio.h>

int main() {
    int n, i, expectedSum, actualSum = 0;
    int arr[100];

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter %d elements from 0 to %d (one missing):\n", n, n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actualSum += arr[i];
    }

    expectedSum = n * (n + 1) / 2;
    printf("Missing number = %d\n", expectedSum - actualSum);

    return 0;
}
