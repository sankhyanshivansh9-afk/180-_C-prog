#include<stdio.h>
int main() {
    int age;
    Vote:
    printf("You are eligible for voting");
NoVote:
    printf("You are not eligible for voting");
    End:
    printf("Enter your age: ");
    scanf("%d", &age);
    if(age >= 18) {
        goto Vote;
        goto End;
    } else {
        goto NoVote;
    }
    return 0;
}