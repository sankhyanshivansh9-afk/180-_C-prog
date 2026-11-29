#include <stdio.h>
int main(){
    int n=123, s=0;
    while(n>0){ s+=n%10; n/=10; }
    printf("Sum = %d", s);  // 6
    return 0;
}