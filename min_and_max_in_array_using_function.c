#include <stdio.h>
void findMinMax(int arr[], int size) {
    if (size <= 0) {
        printf("Array is empty.\n");
        return;
    }
    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("Minimum value: %d\n", min);
    printf("Maximum value: %d\n", max);
}
int main() {
    int numbers[] = {34, 12, 89, 5, 67, 23};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    findMinMax(numbers, size);
    return 0;
}
