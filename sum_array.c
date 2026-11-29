#include <stdio.h>
int main(){
    int a[]={10,20,30,40}, sum=0;
    for(int i=0;i<4;i++) sum+=a[i];
    printf("Sum = %d", sum);  
    return 0;
}