#include <stdio.h>
int main()
{ int n,t,s=0; 
    scanf("%d",&n); t=n; while(t){ s+=t%10; t/=10; }
     printf(n%s==0?"Harshad\n":"Not Harshad\n");
 return 0; }