#include <stdio.h>
int sum(int a[],int n){ int i,s=0; for(i=0;i<n;i++) s+=a[i]; return s; }
int main(){
     int a[]={1,2,3,4,5};
 printf("%d\n",sum(a,5)); 
return 0; }