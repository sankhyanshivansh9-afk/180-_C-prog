#include <stdio.h>
int main(){ int n,t,d,s; for(n=100;n<=999;n++){ t=n; s=0; while(t){ d=t%10; s+=d*d*d; t/=10; } if(s==n) printf("%d ",n); } return 0; }