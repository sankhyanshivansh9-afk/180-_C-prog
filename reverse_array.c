#include <stdio.h>
int main(){
    int a[]={1,2,3,4,5};
    for(int i=4;i>=0;i--) printf("%d ", a[i]);  // 5 4 3 2 1
    return 0;
}