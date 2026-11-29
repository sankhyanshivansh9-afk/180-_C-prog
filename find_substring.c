#include <stdio.h>
#include <string.h>
int main()
{ char s[]="welcome to c programming";
     char *p=strstr(s,"c prog");
      if(p) printf("Found at index %ld\n",(long)(p-s));
       else printf("Not found\n");
        return 0;
     }