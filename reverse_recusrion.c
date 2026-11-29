#include <stdio.h>
void rev(char *s){ if(*s){ rev(s+1); putchar(*s); } }
int main(){ rev("recursion"); return 0; }