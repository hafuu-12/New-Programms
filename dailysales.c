#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of products sold today: ");
    scanf("%d", &n);

    int sales[n];
    printf("Enter the product IDs:\n");
    for ( i = 0; i < n; i++) {
        scanf("%d", &sales[i]);
    }

    int maxID = sales[0];
    for ( i = 1; i < n; i++) {
        if (sales[i] > maxID)
            maxID = sales[i];
    }


    int freq[maxID + 1];
    for ( i = 0; i <= maxID; i++)
        freq[i] = 0;


    for ( i = 0; i < n; i++) {
        freq[sales[i]]++;
    }


    int maxCount = 0;
    for ( i = 0; i <= maxID; i++) {
        if (freq[i] > maxCount) {
            maxCount = freq[i];
        }
    }

    printf("\nMost frequent product(s): ");
    for ( i = 0; i <= maxID; i++) {
        if (freq[i] == maxCount) {
            printf("%d ", i);
        }
    }
    printf("\nEach sold %d times.\n", maxCount);

    return 0;
}
