#include <stdio.h>

int main() {
    float a, b, result;
    char operator;

    // Nhap hai so thuc
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b: ");
    scanf("%f", &b);

    // Nhap toan tu
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &operator);

    // Su dung switch-case de tinh toan
    switch (operator) {
        case '+':
            result = a + b;
            printf("Ket qua: %.2f\n", result);
            break;
        case '-':
            result = a - b;
            printf("Ket qua: %.2f\n", result);
            break;
        case '*':
            result = a * b;
            printf("Ket qua: %.2f\n", result);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                result = a / b;
                printf("Ket qua: %.2f\n", result);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}