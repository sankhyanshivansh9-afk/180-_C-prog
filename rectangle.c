#include <stdio.h>

int main() {
    float length, width, area;

    // Prompt the user to enter the length of the rectangle
    printf("Enter the length of the rectangle: ");
    scanf("%f", &length);

    // Prompt the user to enter the width of the rectangle
    printf("Enter the width of the rectangle: ");
    scanf("%f", &width);

    // Calculate the area using the formula: Area = Length * Width
    area = length * width;

    // Display the calculated area up to 2 decimal places
    printf("Area of the rectangle = %.2f\n", area);

    return 0;
}
