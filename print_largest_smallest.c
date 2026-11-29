#include<stdio.h>
int main()
{int i,n,max,min;
printf("Enter the size of the array: ");
scanf("%d",&n);
int arr[n];
printf("Enter the array elements: ");
for(i=0;i<n;i++)
{
    scanf("%d",&arr[i]);
}
return 0;
}
