#include <stdio.h>
int main(){ char s[100]; int i,j,c,f; scanf("%s",s);
  for(i=0;s[i];i++){ c=0; f=1; for(j=0;s[j];j++) if(s[j]==s[i]){ c++; if(j<i) f=0; } if(f&&c>1) printf("%c ",s[i]); } return 0; }