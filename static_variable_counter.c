#include <stdio.h>
void f(){ static int c=0; c++; printf("%d ",c); }
int main(){ f(); f(); f(); 
    return 0; }