#include <stdio.h>

int main() {
    int n1, n2;
    int i, j, k;

    printf("Enter number of students in Section A: ");
    scanf("%d", &n1);

    int sectionA[n1];
    printf("Enter roll numbers of Section A:\n");
    for (i = 0; i < n1; i++) {
        scanf("%d", &sectionA[i]);
    }

    printf("Enter number of students in Section B: ");
    scanf("%d", &n2);

    int sectionB[n2];
    printf("Enter roll numbers of Section B:\n");
    for (i = 0; i < n2; i++) {
        scanf("%d", &sectionB[i]);
    }

    int merged[n1 + n2];

    for (i = 0; i < n1; i++) {
        merged[i] = sectionA[i];
    }

    for (j = 0; j < n2; j++) {
        merged[i + j] = sectionB[j];
    }

    printf("\nCombined roll numbers of both sections:\n");
    for (k = 0; k < n1 + n2; k++) {
        printf("%d ", merged[k]);
    }
    printf("\n");

    return 0;
}

