#include <stdio.h>

int main() {
    int n, i;
    printf("Enter height of wall: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("*\n");
    }

    return 0;
}
