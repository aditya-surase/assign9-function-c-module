#include <stdio.h>

void checkCase(char);

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    checkCase(ch);
    return 0;
}

void checkCase(char ch) {
    if (ch >= 'A' && ch <= 'Z')
        printf("Uppercase Letter");
    else if (ch >= 'a' && ch <= 'z')
        printf("Lowercase Letter");
    else
        printf("Not an Alphabet");
}