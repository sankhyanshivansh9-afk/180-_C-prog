#include <stdio.h>

int main() {
    int num, originalNum, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    if (num == 0) {
        count = 1;
    } else {
        while (num != 0) {
            num = num / 10;
            count++;      
        }
    }

    printf("The number of digits in %d is: %d\n", originalNum, count);

    return 0;
}
