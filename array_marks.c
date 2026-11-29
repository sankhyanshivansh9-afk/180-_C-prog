#include<stdio.h>
int main()
{
    int stMarks[10];
    printf("Enter the marks of 10 students: ");
    for(int i=0; i<10; i++)
    {
    scanf("%d", &stMarks[i]);
    }
    for(int i=0; i<10; i++)
    {
        printf("%d", stMarks[i]);
    }
    return 0;
}