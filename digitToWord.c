#include <stdio.h>
int main(){ char *w[]={"Zero","One","Two","Three","Four","Five","Six","Seven","Eight","Nine"}; int d; scanf("%d",&d);
  if(d>=0&&d<=9) puts(w[d]); else puts("Invalid"); return 0; }