#include <stdio.h>

int main() {
    int num, count = 0;
    float sum = 0, average;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &num);

        if (num == 0) {
            break;
        }

        sum += num;
        count++;
    }

    if (count > 0) {
        average = sum / count;
        printf("Tong: %.0f\n", sum);
        printf("Trung binh: %.1f\n", average);
    } else {
        printf("Khong co so nao de tinh!\n");
    }

    return 0;
}
