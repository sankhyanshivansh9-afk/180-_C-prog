#include <stdio.h>

int main() {
    int i, j, rows;

    // Ask user for the size (number of rows for the top half)
    printf("Enter the number of rows for the top half: ");
    scanf("%d", &rows);

    // 1. Top Half: Upward-pointing Triangle
    for(i = 1; i <= rows; i++) {
        // Print leading spaces
        for(j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 2. Bottom Half: Inverted Downward-pointing Triangle
    // Starts from rows-1 so the middle line doesn't repeat
    for(i = rows - 1; i >= 1; i--) {
        // Print leading spaces
        for(j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
