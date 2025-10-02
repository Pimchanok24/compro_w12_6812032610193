#include <stdio.h>

// ฟังก์ชัน swap ที่รับ pointer ของ a และ b แล้วทำการสลับค่า
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}
