#include <stdio.h>
int main(){
    int a[]={-1,2,-3,4,5}, p=0,n=0;
    for(int i=0;i<5;i++){ if(a[i]>=0)p++; else n++; }
    printf("Pos=%d Neg=%d", p, n);  // Pos=3 Neg=2
    return 0;
}