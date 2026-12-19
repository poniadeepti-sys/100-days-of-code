#include <stdio.h>

int main() {
    int n, k, i, j, maxSum, currSum;
    int arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter subarray size k: ");
    scanf("%d", &k);

    if (k > n || k <= 0) {
        printf("Invalid k!\n");
        return 0;
    }

    maxSum = 0;
    for (i = 0; i < k; i++) {
        maxSum += arr[i];
    }

    currSum = maxSum;
    for (i = k; i < n; i++) {
        currSum = currSum + arr[i] - arr[i - k];
        if (currSum > maxSum) {
            maxSum = currSum;
        }
    }

    printf("Maximum sum of subarray of size %d = %d\n", k, maxSum);

    return 0;
}
