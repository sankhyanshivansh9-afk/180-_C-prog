#include <stdio.h>

int main() {
    int x = 10, y = 10;
    int result_x, result_y;

    // Post-decrement (x--): Assigns the current value first, then decreases x by 1
    result_x = x--;
    printf("Post-decrement:\n");
    printf("result_x = %d, x = %d\n\n", result_x, x);

    // Pre-decrement (--y): Decreases y by 1 first, then assigns the new value
    result_y = --y;
    printf("Pre-decrement:\n");
    printf("result_y = %d, y = %d\n", result_y, y);

    return 0;
}
