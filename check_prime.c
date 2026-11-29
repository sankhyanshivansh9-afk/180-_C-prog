#include <stdio.h>
int main(){
    int n=13, p=1;
    for(int i=2;i<n;i++) if(n%i==0) p=0;
    printf(p?"Prime":"Not Prime");  // Prime
    return 0;
}