#include <stdio.h>
long f(int n){ return n<=1?1:n*f(n-1); }
int main(){ printf("%ld\n",f(5)); return 0; }
