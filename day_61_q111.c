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

    printf("First negative in each window of size %d:\n", k);
    for (i = 0; i <= n - k; i++) {
        int firstNeg = 0;
        for (j = i; j < i + k; j++) {
            if (arr[j] < 0) {
                firstNeg = arr[j];
                break;
            }
        }
        printf("%d ", firstNeg);
    }
    printf("\n");

    return 0;
}
