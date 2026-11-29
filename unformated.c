#include <stdio.h>
#include <string.h>
int main() {
    char name[10];
    printf("Enter a string: ");
    fgets(name, sizeof(name), stdin);
    printf("String is: ");
    puts(name);
    return 0;
}