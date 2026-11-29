//Write a program to find the factorial value of any number.
#include <stdio.h>
int main(){
int num, i;
unsigned long long factorial = 1;
printf("Enter an integer: ");
scanf("%d", &num);
if (num < 0)
printf("Error! Factorial of a negatiive number doesn't exist.\n")
else{
for(i = 1; i <= num; ++i){
factorial *= i;
}
printf("Factorial of %d = %llu\n", num, factorial);
}
}