#include <stdio.h>
int main()
{ char s[100],c;
     int i,n=0;
      scanf(" %[^\n]",s);
       scanf(" %c",&c);
        for(i=0;s[i];i++) if(s[i]==c) n++;
         printf("%d\n",n);
          return 0;
 }