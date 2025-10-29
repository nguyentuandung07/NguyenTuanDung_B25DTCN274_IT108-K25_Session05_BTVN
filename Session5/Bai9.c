#include <stdio.h>

int main() {
    float heSoLuong;
    int ngayCong, chucVu;
    long phuCap = 0, thuong = 0;
    long luong;

    // Nhập hệ số lương
    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    // Nhập số ngày công trong tháng
    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);

    // Nhập chức vụ
    printf("Nhap chuc vu (1-Nhan vien, 2-To truong, 3-Quan ly): ");
    scanf("%d", &chucVu);

    // Xác định phụ cấp theo chức vụ
    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1;
    }

    // Tính thưởng nếu số ngày công > 26
    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }

    // Tính lương
    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;

    // In ra lương
    printf("Tong luong phai tra: %ld VND\n", luong);

    return 0;
}