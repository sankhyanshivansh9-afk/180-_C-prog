#include <stdio.h>
int main(){
    int a[]={3,7,2,9,4}, max=a[0];
    for(int i=1;i<5;i++) if(a[i]>max) max=a[i];
    printf("Max = %d", max);  
    return 0;
}