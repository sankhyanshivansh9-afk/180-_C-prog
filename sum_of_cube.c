#include <stdio.h>
int main(){ int n,i; long s=0; scanf("%d",&n); for(i=1;i<=n;i++) s+=i*i*i; printf("%ld\n",s); return 0; }