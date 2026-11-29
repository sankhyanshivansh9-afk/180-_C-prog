#include <stdio.h>
int main(){
    int a[]={3,7,2,9,4}, min=a[0];
    for(int i=1;i<5;i++) if(a[i]<min) min=a[i];
    printf("Min = %d", min);  // 2
    return 0;
}