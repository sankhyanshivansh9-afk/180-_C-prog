#include<stdio.h>
int main() {
    float sub1, sub2, sub3, sub4, sub5;
    float total_marks, percentage;
    char grade[20];

    printf("--- Enter Marks for 5 Subjects (Out of 100) ---\n");
    printf("Enter marks for Subject 1: ");
    scanf("%f", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%f", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%f", &sub3);
    printf("Enter marks for Subject 4: ");
    scanf("%f", &sub4);
    printf("Enter marks for Subject 5: ");
    scanf("%f", &sub5);

    total_marks = sub1 + sub2 + sub3 + sub4 + sub5;
    percentage = (total_marks / 500) * 100;

    printf("\nTotal Marks: %.2f / 500\n", total_marks);
    printf("Percentage: %.2f%%\n", percentage);

    if (percentage >= 90) {
        strcpy(grade, "O (Outstanding)");
    }
    else if (percentage >= 80) {
        strcpy(grade, "A");
    }
    else if (percentage >= 70) {
        strcpy(grade, "B");
    }
    else if (percentage >= 60) {
        strcpy(grade, "C");
    }
    else if (percentage >= 40) {
        strcpy(grade, "D");
    }
    else {
        strcpy(grade, "Fail");
    }

    printf("Final Grade: %s\n", grade);

    return 0;
}

