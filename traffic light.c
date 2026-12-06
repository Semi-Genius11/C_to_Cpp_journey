#include <stdio.h>

int main() {
    char signal;

    printf("Enter signal colour\n\"R\" for Red\n\"G\" for Green\n\"Y\" for yellow\n");
    scanf(" %c", &signal);

    switch (signal) {
        case 'R':
        case 'r':
            printf("stop!\n");
            break;
        case 'Y':
        case 'y':
            printf("slow down\n");
            break;
        case 'G':
        case 'g':
            printf("GO!\n");
            break;
        default:
            printf("invalid color\n");
            break;
    }

    return 0;
}
