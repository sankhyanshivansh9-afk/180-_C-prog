#include <stdio.h>
int main(){ int c,a,b;
  do{ printf("\n1.Add 2.Multiply 3.Exit: "); scanf("%d",&c);
    if(c==1||c==2){ printf("Enter two numbers: "); scanf("%d %d",&a,&b); printf("Result = %d\n",c==1?a+b:a*b); }
  }while(c!=3); return 0; }