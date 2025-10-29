#include <stdio.h>

int main() {
    int consumption;
    long total_cost = 0;

    // Nhập số mét khối nước tiêu thụ
    printf("Nhap so met khoi nuoc tieu thu trong thang: ");
    scanf("%d", &consumption);

    // Tính tiền theo bậc thang giá
    if (consumption <= 10) {
        total_cost = consumption * 6000;
    } else if (consumption <= 20) {
        total_cost = 10 * 6000 + (consumption - 10) * 7000;
    } else if (consumption <= 30) {
        total_cost = 10 * 6000 + 10 * 7000 + (consumption - 20) * 8500;
    } else {
        total_cost = 10 * 6000 + 10 * 7000 + 10 * 8500 + (consumption - 30) * 10000;
    }

    // In ra tổng số tiền phải trả
    printf("Tong so tien phai tra: %ld VND\n", total_cost);

    return 0;
}
