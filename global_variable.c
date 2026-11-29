#include <stdio.h>
int g=100;
void change(){ g+=50; }
int main(){ change(); printf("%d\n",g); return 0; }