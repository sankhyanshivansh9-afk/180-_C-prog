#include<stdio.h>

int main(){
    int row,col,i,j,sum=0;

    printf("Enter the number of rows and cols: ");
    scanf("%d%d",&row,&col);

    int arr[row][col];

    printf("Enter the elements of matrix: ");

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&arr[i][j]);
            sum = sum + arr[i][j];
        }
    }

    printf("\nMatrix is:\n");

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d\t",arr[i][j]);
        }
        printf("\n");
    }

    printf("\nSum of all matrix elements = %d",sum);

    return 0;
}