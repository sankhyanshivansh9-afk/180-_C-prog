#include<stdio.h>
int main() {
    int i;
    for(i=1;i<=10;i++)
    {
        if(i==5){
            continue;
        }
        printf("The value of i is %d\n",i);
    }
    return 0;
}