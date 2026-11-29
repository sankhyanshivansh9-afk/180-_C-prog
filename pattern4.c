#include <stdio.h>

int main() {
    int i, j, rows;

    // Ask user for the maximum width/rows of the top half
    printf("Enter the number of rows for the top half: ");
    scanf("%d", &rows);

    // 1. Top half of the play button (Increasing)
    for(i = 1; i <= rows; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 2. Bottom half of the play button (Decreasing)
    for(i = rows - 1; i >= 1; i--) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
