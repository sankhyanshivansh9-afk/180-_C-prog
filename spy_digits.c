#include <stdio.h>
int main()
{ int n,t,s=0,p=1;
     scanf("%d",&n); t=n; 
     while(t){ s+=t%10; p*=t%10; t/=10; } printf(s==p?"Spy\n":"Not spy\n");
 return 0; }