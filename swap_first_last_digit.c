#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, firstDigit, lastDigit, digits, swappedNum;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    lastDigit = num % 10;

    digits = (int)log10(num); 

    firstDigit = num / (int)pow(10, digits);

    swappedNum = lastDigit * (int)pow(10, digits); 
    swappedNum += num % (int)pow(10, digits);    
    swappedNum -= lastDigit;                   
    swappedNum += firstDigit;                    

    printf("Original number: %d\n", originalNum);
    printf("Swapped number:  %d\n", swappedNum);

    return 0;
}
