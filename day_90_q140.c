#include <stdio.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[100];
    int age;
    enum Gender gender;
};

int main() {
    struct Person p;
    int g;

    printf("Enter name: ");
    scanf("%s", p.name);
    printf("Enter age: ");
    scanf("%d", &p.age);
    printf("Enter gender (0=MALE, 1=FEMALE, 2=OTHER): ");
    scanf("%d", &g);
    p.gender = (enum Gender)g;

    printf("\nPerson Details:\n");
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    if (p.gender == MALE) printf("Gender: Male\n");
    else if (p.gender == FEMALE) printf("Gender: Female\n");
    else printf("Gender: Other\n");

    return 0;
}
