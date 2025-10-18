#include <stdio.h>

int main() {
    int n, i, budget;

    printf("Enter number of items in the store: ");
    scanf("%d", &n);

    int prices[n];
    printf("Enter the prices of items:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    printf("Enter customer's budget: ");
    scanf("%d", &budget);

    int maxPrice = prices[0];
    for (i = 1; i < n; i++) {
        if (prices[i] > maxPrice)
            maxPrice = prices[i];
    }

    int freq[maxPrice + 1];
    for (i = 0; i <= maxPrice; i++)
        freq[i] = 0;

    for (i = 0; i < n; i++) {
        freq[prices[i]] = 1;
    }

    int found = 0;

    for (i = 0; i < n; i++) {
        int needed = budget - prices[i];

        if (needed >= 0 && needed <= maxPrice && freq[needed] == 1) {
            printf("\nItems found: %d and %d\n", prices[i], needed);
            found = 1;

            freq[prices[i]] = 0;
            freq[needed] = 0;
        }
    }

    if (!found)
        printf("\nNo two items match the given budget.\n");

    return 0;
}
