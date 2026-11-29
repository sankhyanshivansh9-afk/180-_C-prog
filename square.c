#include <stdio.h>

int main() {
    float number, square;

    // Prompt the user to enter a number
    printf("Enter any number: ");
    
    // Read the input number from the user (handles both integers and decimals)
    scanf("%f", &number);

    // Calculate the square by multiplying the number by itself
    square = number * number;

    // Display the calculated square up to 2 decimal places
    printf("The square of %.2f is: %.2f\n", number, square);

    return 0;
}
