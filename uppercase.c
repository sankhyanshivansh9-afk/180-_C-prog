#include <stdio.h>
#include <ctype.h>

int main() {
    char ch = 'a';
    char upper = toupper((unsigned char)ch);
    
    printf("%c\n", upper); // Output: A
    return 0;
}
