#include<stdio.h>
#include<string.h>
union students{
int rollno;
char name[50];
float marks;
};
int main() {
    union students s1;
    s1.rollno = 101;
    strcpy(s1.name, "Shivansh");
    s1.marks = 85.5;
    printf("Roll No: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);
    return 0;
}