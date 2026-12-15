#include <stdio.h>

int main() {
    int n, i, j, maj = -1;
    int arr[100];

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        int count = 0;
        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > n / 2) {
            maj = arr[i];
            break;
        }
    }

    printf("Majority element = %d\n", maj);

    return 0;
}
