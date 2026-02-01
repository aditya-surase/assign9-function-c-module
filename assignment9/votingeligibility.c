#include <stdio.h>

void checkVote(int);

int main() {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    checkVote(age);
    return 0;
}

void checkVote(int age) {
    if (age >= 18)
        printf("Eligible to Vote");
    else
        printf("Not Eligible to Vote");
}