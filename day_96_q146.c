#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[100];
    int id;
    struct Date joining_date;
};

int main() {
    struct Employee emp;

    printf("Enter employee name and ID: ");
    scanf("%s %d", emp.name, &emp.id);

    printf("Enter joining date (dd mm yyyy): ");
    scanf("%d %d %d", &emp.joining_date.day, &emp.joining_date.month, &emp.joining_date.year);

    printf("\nEmployee Details:\n");
    printf("Name: %s\n", emp.name);
    printf("ID: %d\n", emp.id);
    printf("Joining Date: %02d/%02d/%04d\n",
           emp.joining_date.day, emp.joining_date.month, emp.joining_date.year);

    return 0;
}
