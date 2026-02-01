#include <stdio.h>

void checkEvenOdd(int);

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    checkEvenOdd(n);
    return 0;
}

void checkEvenOdd(int n) {
    if (n % 2 == 0)
        printf("Number is Even");
    else
        printf("Number is Odd");
}