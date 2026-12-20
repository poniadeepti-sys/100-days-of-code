#include <stdio.h>

int main() {
    int n, k, i, j;
    int arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter window size k: ");
    scanf("%d", &k);

    printf("Maximum in each window of size %d:\n", k);
    for (i = 0; i <= n - k; i++) {
        int maxVal = arr[i];
        for (j = i + 1; j < i + k; j++) {
            if (arr[j] > maxVal) {
                maxVal = arr[j];
            }
        }
        printf("%d ", maxVal);
    }
    printf("\n");

    return 0;
}
