#include <stdio.h>
#include <math.h>
int main(){ double a,r; int n; scanf("%lf %lf %d",&a,&r,&n); printf("%.2f\n",a*(pow(r,n)-1)/(r-1)); return 0; }