#include <stdio.h>
int reverseNumber(int num);
int main() {
    int number, reversed;
    printf("Enter an integer: ");
    scanf("%d", &number);
    reversed = reverseNumber(number);
    printf("Reversed Number: %d\n", reversed);
    return 0;
}
int reverseNumber(int num) {
    int rev = 0, remainder;
    while (num != 0) {
        remainder = num % 10;          
        rev = rev * 10 + remainder;    
        num = num / 10;               
    }
    return rev;
}
