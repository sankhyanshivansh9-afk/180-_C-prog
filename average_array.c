#include <stdio.h>
int main(){
    int a[]={10,20,30}, s=0;
    for(int i=0;i<3;i++) s+=a[i];
    printf("Avg = %.2f", s/3.0);  // 20.00
    return 0;
}