#include <stdio.h>

int main() {
    int age;
    const int base_fare = 20000;
    float fare;

    printf("Nhap Tuoi : ");
    scanf("%d", &age);

    if (age < 0 || age > 120) {
        printf("Tuoi khong hop le\n");
    } else if (age < 6) {
        fare = 0;
        printf("So tien ve : %.0f VNĐ\n", fare);
    } else if (age <= 18) {
        fare = base_fare * 0.5;
        printf("So tien ve : %.0f VNĐ\n", fare);
    } else if (age <= 60) {
        fare = base_fare * 1.0;
        printf("So tien ve : %.0f VNĐ\n", fare);
    } else {
        fare = base_fare * 0.7;
        printf("So tien ve : %.0f VNĐ\n", fare);
    }

    return 0;
}