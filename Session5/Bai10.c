#include <stdio.h>

int main() {
    int consumption, consumerType;
    long baseCost = 0, surcharge = 0, totalCost = 0;

    // Nhập số kWh điện tiêu thụ trong tháng
    printf("Nhap so kWh dien tieu thu trong thang: ");
    scanf("%d", &consumption);

    // Nhập loại hộ tiêu dùng
    printf("Nhap loai ho tieu dung (1-Ho gia dinh, 2-Ho kinh doanh, 3-Ho san xuat): ");
    scanf("%d", &consumerType);

    // Tính tiền theo bậc thang giá
    if (consumption <= 50) {
        baseCost = consumption * 1500;
    } else if (consumption <= 100) {
        baseCost = 50 * 1500 + (consumption - 50) * 2000;
    } else if (consumption <= 200) {
        baseCost = 50 * 1500 + 50 * 2000 + (consumption - 100) * 2500;
    } else {
        baseCost = 50 * 1500 + 50 * 2000 + 100 * 2500 + (consumption - 200) * 3000;
    }

    // Tính phụ phí theo loại hộ tiêu dùng
    switch (consumerType) {
        case 1:
            surcharge = baseCost * 5 / 100;
            break;
        case 2:
            surcharge = baseCost * 10 / 100;
            break;
        case 3:
            surcharge = baseCost * 8 / 100;
            break;
        default:
            printf("Loai ho tieu dung khong hop le!\n");
            return 1;
    }

    // Tính tổng tiền điện
    totalCost = baseCost + surcharge;

    // In ra tổng số tiền phải trả
    printf("Tong so tien phai tra: %ld VND\n", totalCost);

    return 0;
}