#include<stdio.h>
int main(){
    int row,col,i,j;
    printf("Enter the number of rows and cols: ");
    scanf("%d%d",&row,&col);
    int arr[row][col];
    printf("Enter the elements of matrix: ");
    for(i=0;i<row;i++)
    {
        for (j=0;j<col;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    return 0;
}