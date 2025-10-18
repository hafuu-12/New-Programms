#include <stdio.h>

int main() {
    int n, k, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    int emp[100];
    printf("Enter employee IDs:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &emp[i]);
    }
	printf("Enter how many positions to rotate (k): ");
    scanf("%d", &k);
	k = k % n;
	int rotated[100];

    for (i = 0; i < k; i++) {
        rotated[i] = emp[n - k + i];
    }

    for (i = 0; i < n - k; i++) {
        rotated[k + i] = emp[i];
    }

    printf("\nNew shift order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", rotated[i]);
    }

    return 0;
}

