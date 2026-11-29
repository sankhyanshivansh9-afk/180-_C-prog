#include <stdio.h>
int main(){
    int a[]={5,8,12,3}, key=12, pos=-1;
    for(int i=0;i<4;i++) if(a[i]==key) pos=i;
    printf("Found at %d", pos);  
    return 0;
}