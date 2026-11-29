#include <stdio.h>
int main() {
   int a,count,rem,resut;
   printf("Enter the value of a: ");
   scanf("%d",&a);
   while(a!=0) {
      a/=10;
      count++;
   }
   while(a!=0) {
      rem=a%10;
      resut+=pow(rem,count);
      a/=10;
   }
    if(resut==a) {
        printf("Armstrong number");
    } else {
        printf("Not an Armstrong number");
    }
    return 0;
}