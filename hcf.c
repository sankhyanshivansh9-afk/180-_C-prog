#include <stdio.h>
int main(){ int a,b,t; scanf("%d %d",&a,&b); while(b){ t=b; b=a%b; a=t; } printf("GCD = %d\n",a); return 0; }