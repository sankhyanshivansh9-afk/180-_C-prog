#include <stdio.h>
int main(){
    int a[]={1,2,3,4,5,6}, c=0;
    for(int i=0;i<6;i++) if(a[i]%2==0) c++;
    printf("Even count = %d", c);  // 3
    return 0;
}