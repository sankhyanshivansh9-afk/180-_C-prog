#include <stdio.h>

// Define the value of PI as a preprocessor directive constant
#define PI 3.14159

int main() {
    float radius, area;

    // Prompt user to enter the radius of the circle
    printf("Enter the radius of the circle: ");
    
    // Read the user input and store it in the radius variable
    scanf("%f", &radius);

    // Calculate the area using the formula: PI * r * r
    area = PI * radius * radius;

    // Display the result with 2 decimal places precision
    printf("The area of the circle is: %.2f\n", area);

    return 0;
}