#include <stdio.h>
int main(){ int a[]={2,2,1,2,3,2,2},n=7,i,j,c; for(i=0;i<n;i++){ c=0; for(j=0;j<n;j++) if(a[j]==a[i]) c++; if(c>n/2){ printf("%d\n",a[i]); return 0; } }
  puts("None"); return 0; }