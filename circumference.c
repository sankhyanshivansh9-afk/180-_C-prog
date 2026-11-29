#include <stdio.h>

// Define the value of PI as a constant macro
#define PI 3.14159

int main() {
    float radius, circumference;

    // Prompt the user to enter the radius
    printf("Enter the radius of the circle: ");
    
    // Read the floating-point input from the user
    scanf("%f", &radius);

    // Calculate the circumference using the formula: 2 * PI * radius
    circumference = 2 * PI * radius;

    // Display the result up to 2 decimal places
    printf("The circumference of the circle is: %.2f\n", circumference);

    return 0;
}
