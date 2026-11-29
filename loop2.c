#include<stdio.h>

int main() 
{
    int even = 0, odd = 0;
    for (int i = 11; i <= 50; i++) {
        if (i % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    printf("Total even numbers is: %d\n", and total odd number is %d\n", even, odd);
    return 0;
}