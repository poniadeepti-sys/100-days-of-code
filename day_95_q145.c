#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    float marks;
};

struct Student getTopStudent(struct Student arr[], int n) {
    int i, topIdx = 0;
    for (i = 1; i < n; i++) {
        if (arr[i].marks > arr[topIdx].marks) {
            topIdx = i;
        }
    }
    return arr[topIdx];
}

int main() {
    struct Student s[5], topper;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter student %d (name roll_no marks): ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    topper = getTopStudent(s, 5);

    printf("\nTop Student:\n");
    printf("Name: %s | Roll: %d | Marks: %.2f\n",
           topper.name, topper.roll_no, topper.marks);

    return 0;
}
