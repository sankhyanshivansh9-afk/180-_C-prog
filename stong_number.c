#include <stdio.h>
int main(){ int n,t,d,i,f,s=0; scanf("%d",&n); t=n;
  while(t){ d=t%10; f=1; for(i=2;i<=d;i++) f*=i; s+=f; t/=10; }
  printf(s==n?"Strong\n":"Not strong\n"); return 0; }