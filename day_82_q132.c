#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main() {
    int choice;
    enum TrafficLight light;

    printf("Enter traffic light (0 for RED, 1 for YELLOW, 2 for GREEN): ");
    scanf("%d", &choice);
    light = (enum TrafficLight)choice;

    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid signal\n");
    }

    return 0;
}
