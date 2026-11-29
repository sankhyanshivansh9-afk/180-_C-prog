#include <stdio.h>

int main(void)
{
    int rows, columns;

    printf("Enter the number of rows and columns: ");
    if (scanf("%d %d", &rows, &columns) != 2 || rows <= 0 || columns <= 0) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    int first[rows][columns];
    int second[rows][columns];
    int sum[rows][columns];
    int i, j;

    printf("Enter the elements of the first matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%d", &first[i][j]) != 1) {
                printf("Invalid matrix element.\n");
                return 1;
            }
        }
    }

    printf("Enter the elements of the second matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            if (scanf("%d", &second[i][j]) != 1) {
                               printf("Invalid matrix element.\n");
                return 1;
            }
            sum[i][j] = first[i][j] + second[i][j];
        }
    }

    printf("Sum of the two matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < columns; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
    