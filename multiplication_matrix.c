#include <stdio.h>

// Define matrix size (3x3)
#define SIZE 3   

int main() {

    // Input matrices
    int a[SIZE][SIZE], b[SIZE][SIZE];
    
    // Result matrix initialized with 0
    int result[SIZE][SIZE] = {0};
    
    // Loop variables
    int i, j, k;                          

    // Take input for first matrix
    printf("Enter elements of first matrix:\n");
    
    // Loop through rows
    for (i = 0; i < SIZE; i++) {
        
        // Loop through columns
        for (j = 0; j < SIZE; j++) {
            
            // Store element
            scanf("%d", &a[i][j]);            
        }
    }

    // Take input for second matrix
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Perform matrix multiplication
    // Iterate rows of first matrix
    for (i = 0; i < SIZE; i++) {
        
        // Iterate columns of second matrix
        for (j = 0; j < SIZE; j++) {          

            // Initialize result cell
            result[i][j] = 0;                 

            // Multiply row × column
            for (k = 0; k < SIZE; k++) {
                
                // Dot product logic
                result[i][j] += a[i][k] * b[k][j];  
            }
        }
    }

    // Display result matrix
    printf("Resultant matrix:\n");
    for (i = 0; i < SIZE; i++) {
        for (j = 0; j < SIZE; j++) {
            
            // Print each element
            printf("%d ", result[i][j]);      
        }
        
        // New line after each row
        printf("\n");                         
    }

    return 0;   
}