#include <stdio.h>

void checkPalindrome(int);

int main() {
    int n;
    printf("Enter a 3 digit number: ");
    scanf("%d", &n);
    checkPalindrome(n);
    return 0;
}

void checkPalindrome(int n) {
    int rev, temp;
    temp = n;
    rev = (n % 10) * 100 + ((n / 10) % 10) * 10 + (n / 100);

    if (rev == temp)
        printf("Palindrome Number");
    else
        printf("Not a Palindrome Number");
}