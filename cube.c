#include <stdio.h>

int main() {
    int number, cube;

    // Prompt the user to enter an integer
    printf("Enter an integer value: ");
    scanf("%d", &number);

    // Calculate the cube by multiplying the number three times
    cube = number * number * number;

    // Display the result
    printf("Cube of %d is = %d\n", number, cube);

    return 0;
}