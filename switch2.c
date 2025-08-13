#include <stdio.h>

int main() {
    int choice;

    printf("Enter your accessory:\n");
    printf("1. Foundation\n");
    printf("2. Eye Shadow\n");
    printf("3. Concealer\n");
    printf("4. Serum\n");

    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Foundation\n");
            break;
        case 2:
            printf("Eye Shadow\n");
            break;
        case 3:
            printf("Concealer\n");
            break;
        case 4:
            printf("Serum\n");
            break;
        default:
            printf("Lipstick\n");
    }

    return 0;
}
