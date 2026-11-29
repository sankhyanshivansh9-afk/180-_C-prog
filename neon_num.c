#include <stdio.h>
int main(){ int n,q,s=0; scanf("%d",&n); q=n*n; while(q){ s+=q%10; q/=10; } printf(s==n?"Neon\n":"Not neon\n"); return 0; }