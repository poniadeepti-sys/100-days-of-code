#include <stdio.h>

int main() {
    int n, i, j, repeated = -1;
    int arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                repeated = arr[i];
                break;
            }
        }
        if (repeated != -1) break;
    }

    printf("Repeated element = %d\n", repeated);

    return 0;
}
