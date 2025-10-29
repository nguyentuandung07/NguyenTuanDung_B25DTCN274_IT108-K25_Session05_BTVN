#include <stdio.h>

int main() {
    char ch, converted_ch;

    printf("Nhap mot ky tu: ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        // Chuyen tu chu thuong sang chu hoa
        converted_ch = ch - 32;
        printf("Ky tu hoa tuong ung: %c\n", converted_ch);
    } else if (ch >= 'A' && ch <= 'Z') {
        // Chuyen tu chu hoa sang chu thuong
        converted_ch = ch + 32;
        printf("Ky tu thuong tuong ung: %c\n", converted_ch);
    } else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}