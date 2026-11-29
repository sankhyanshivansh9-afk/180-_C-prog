#include <stdio.h>

int main(void) {
    int count;
    printf("How many integers will you enter? ");
    if (scanf("%d", &count) != 1 || count <= 0) {
        printf("Please enter a positive number of integers.\n");
        return 1;
    }

    int numbers[count];
    long long sum = 0;

    printf("Enter %d integers:\n", count);
    for (int i = 0; i < count; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            printf("Invalid input. Please enter integers only.\n");
            return 1;
        }
        sum += numbers[i];
    }

    printf("Sum = %lld\n", sum);
    printf("Average = %.2f\n", (double)sum / count);

    return 0;
}