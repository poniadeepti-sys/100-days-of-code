#include <stdio.h>

int main() {
    // Mock simulation of logging records to stdout console stream
    char name[100];
    int roll, marks;

    printf("Enter roll number, name, and marks: ");
    scanf("%d %s %d", &roll, name, &marks);

    printf("[Mock Stream Log] RECORD | Roll: %d | Name: %s | Marks: %d\n",
           roll, name, marks);

    return 0;
}
