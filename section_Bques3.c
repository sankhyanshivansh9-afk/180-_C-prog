//Write a program to calculate the sum of five-digit number is input given by user.
#include <stdio.h>
int main() {
    int num, sum = 0, temp;
    printf("Enter a five digit number: ");
    scanf("%d", &num);
    temp=num;
    while(temp!= 0) {
        sum += temp % 10;
        temp /= 10;
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}