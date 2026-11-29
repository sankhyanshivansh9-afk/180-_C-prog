#include <stdio.h>
struct S{ char name[20]; int roll; };
int main(){ struct S a[3]={{"A",1},{"B",2},{"C",3}};
 int i; for(i=0;i<3;i++) printf("%s %d\n",a[i].name,a[i].roll);
 return 0; }