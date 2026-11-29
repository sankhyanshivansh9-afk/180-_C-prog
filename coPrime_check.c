#include <stdio.h>
int main()
{ int a,b,t; 
    scanf("%d %d",&a,&b); 
    while(b){ t=b; b=a%b; a=t;
     } printf(a==1?"Co-prime\n":"Not co-prime\n");
 return 0; }