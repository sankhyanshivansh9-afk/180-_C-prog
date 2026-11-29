#include <stdio.h>

int main() {
    int i, j, rows;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Outer loop controls the total number of rows
    for(i = 1; i <= rows; i++) {
        
        // 1. Inner loop prints leading spaces for centering
        for(j = 1; j <= rows - i; j++) {
            printf(" "); // Single space
        }
        
        // 2. Inner loop prints the stars
        for(j = 1; j <= i; j++) {
            printf("* "); // Star followed by a space
        }
        
        // Move to the next row
        printf("\n");
    }

    return 0;
}
