#include <stdio.h>

int main() {
    int numbers[10];
    int i, search, found = 0;

    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &numbers[i]);
    }

    while (found == 0) {
        printf("Enter number to search: ");
        scanf("%d", &search);

        for (i = 0; i < 10; i++) {
            if (numbers[i] == search) {
                printf("Number found at index %d.\n", i);
                found = 1;
                break;
            }
        }

        if (found == 0) {
            printf("Number not found! Try again.\n");
        }
    }

    return 0;
}

