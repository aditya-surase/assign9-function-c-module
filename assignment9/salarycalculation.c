#include <stdio.h>

void calculateSalary(float);

int main() {
    float basic;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    calculateSalary(basic);
    return 0;
}

void calculateSalary(float basic) {
    float da, ta, hra, total;

    if (basic <= 5000) {
        da = basic * 0.10;
        ta = basic * 0.20;
        hra = basic * 0.25;
    } else {
        da = basic * 0.15;
        ta = basic * 0.25;
        hra = basic * 0.30;
    }

    total = basic + da + ta + hra;
    printf("Total Salary = %.2f", total);
}