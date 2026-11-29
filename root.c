#include <stdio.h>
#include <math.h>
int main(){ double a,b,c,d; scanf("%lf %lf %lf",&a,&b,&c); d=b*b-4*a*c;
  if(d<0) puts("No real roots"); else printf("%.2f %.2f\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a)); return 0; }