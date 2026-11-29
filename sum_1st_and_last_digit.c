#include <stdio.h>
int main(){ int n,l,f; scanf("%d",&n); l=n%10; f=n; while(f>=10) f/=10; printf("%d\n",f+l); return 0; }