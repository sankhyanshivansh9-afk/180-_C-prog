#include <stdio.h>

int main() {

    // Declare variables for base, exponent, and result
    int base, exponent;
    
    // Initialize result to 1
    long long result = 1;  

    // Take base input from user
    printf("Enter base: ");
    scanf("%d", &base);

    // Take exponent input from user
    printf("Enter exponent: ");
    scanf("%d", &exponent);

    // Loop to multiply base 'exponent' times
    for (int i = 1; i <= exponent; i++) {
        
        // result = result * base
        result *= base;   
    }

    // Display the final result in power format
    printf("%d^%d = %lld\n", base, exponent, result);

    return 0; 
}