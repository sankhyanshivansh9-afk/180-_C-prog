#include<stdio.h>
void swap(int*,int*);
int main(){
    int a=10,b=20;
    printf("Before swapping the value of %d and %d",a,b);
    swap(&a,&b);
    printf("After swapping the value of %d and %d",a,b);
    swap(&a,&b);
    printf("After swapping the value of %d and %d",a,b);
    return 0;
}
void swap(int *x,int *y){
    printf("\nInside Function: Before swapping the value of %d and %d",x,y);
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
    printf("\nInside Function: After swapping the value of %d and %d",x,y);
}