#include <stdio.h>

int main() {
    int i, j, rows;

    // Ask user for the maximum width of the pattern
    printf("Enter the number of rows for the top half: ");
    scanf("%d", &rows);

    // 1. Top half of the pattern (Stars increasing, spaces decreasing)
    for(i = 1; i <= rows; i++) {
        // Print spaces
        for(j = 1; j <= rows - i; j++) {
            printf("  "); // Two spaces to match the star alignment
        }
        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // 2. Bottom half of the pattern (Stars decreasing, spaces increasing)
    for(i = rows - 1; i >= 1; i--) {
        // Print spaces
        for(j = 1; j <= rows - i; j++) {
            printf("  "); // Two spaces
        }
        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
