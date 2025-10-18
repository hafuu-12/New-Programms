#include <stdio.h>

int main() {
    int n, i, removeCode;

    printf("Enter number of items sold today: ");
    scanf("%d", &n);

    int items[n];
    printf("Enter the item codes:\n");
    for ( i = 0; i < n; i++) {
        scanf("%d", &items[i]);
    }

    printf("Enter the defective item code to remove: ");
    scanf("%d", &removeCode);

    int newArray[n]; 
    int j = 0;

    for ( i = 0; i < n; i++) {
        if (items[i] != removeCode) {
            newArray[j] = items[i];
            j++;
        }
    }

    if (j == 0) {
        printf("\nAll items were defective. No valid items remain.\n");
    } else {
        printf("\nUpdated list of valid item codes:\n");
        for ( i = 0; i < j; i++) {
            printf("%d ", newArray[i]);
        }
        printf("\n");
    }

    return 0;
}

