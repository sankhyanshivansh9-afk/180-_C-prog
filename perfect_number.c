#include <stdio.h>
int main(){ int n,i,s=0; scanf("%d",&n); 
    for(i=1;i<n;i++) 
    {
        if(n%i==0) s+=i;
  printf(s==n?"Perfect\n":"Not perfect\n"); 
  return 0;
 }