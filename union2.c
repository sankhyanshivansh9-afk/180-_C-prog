#include <stdio.h>
union U{ int i; float f; char c; };
int main(){ union U u; u.i=65; printf("%d %c\n",u.i,u.c); return 0; }