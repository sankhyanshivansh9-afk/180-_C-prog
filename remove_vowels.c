#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{ char s[100];
     int i,j=0;
      scanf(" %[^\n]",s);
       for(i=0;s[i];i++) if(!strchr("aeiouAEIOU",s[i])) s[j++]=s[i];
        s[j]=0;
         printf("%s\n",s);
          return 0; }