#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    // Ask the user for input
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Calculate conversion using float literals to prevent integer division
    celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

    // Display the result rounded to 2 decimal places
    printf("%.2f Fahrenheit is equal to %.2f Celsius\n", fahrenheit, celsius);

    return 0;
}
