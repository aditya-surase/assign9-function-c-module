#include <stdio.h>

void checkLeapYear(int);

int main() {
    int year;
    printf("Enter year: ");
    scanf("%d", &year);
    checkLeapYear(year);
    return 0;
}

void checkLeapYear(int year) {
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        printf("Leap Year");
    else
        printf("Not a Leap Year");
}