#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];
    int i, topIdx = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter student %d (name roll_no marks): ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    for (i = 1; i < 5; i++) {
        if (s[i].marks > s[topIdx].marks) {
            topIdx = i;
        }
    }

    printf("\nHighest Marks Student:\n");
    printf("Name: %s | Roll: %d | Marks: %.2f\n",
           s[topIdx].name, s[topIdx].roll_no, s[topIdx].marks);

    return 0;
}
