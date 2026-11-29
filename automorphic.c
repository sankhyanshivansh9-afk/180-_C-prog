#include <stdio.h>
int main(){ int n,q,t,ok=1; scanf("%d",&n); q=n*n; t=n; while(t){ if(q%10!=t%10) ok=0; q/=10; t/=10; }
  printf(ok?"Automorphic\n":"Not automorphic\n"); return 0; }