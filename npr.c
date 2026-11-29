#include <stdio.h>
int main(){ int n,k,i; long r=1; scanf("%d %d",&n,&k); for(i=0;i<k;i++) r*=n-i; printf("%ld\n",r); return 0; }