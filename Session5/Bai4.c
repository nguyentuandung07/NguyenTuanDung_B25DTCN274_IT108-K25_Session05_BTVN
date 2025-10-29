#include <stdio.h>

int main() {
    double income, tax;

    printf("So Tien : ");
    scanf("%lf", &income);

    if (income <= 5) {
        tax = income * 0.05;
    } else if (income <= 10) {
        tax = income * 0.10;
    } else {
        tax = income * 0.15;
    }

    printf("Thue thu nhap phai dong : %.0lf\n", tax);

    return 0;
}