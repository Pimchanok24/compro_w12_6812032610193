#include <stdio.h>

int main() {
    int x = 10;
    int *ptr;

    ptr = &x;                 // ให้ ptr ชี้ไปที่ x
    printf("Before: x = %d\n", x); // แสดงค่าของ x ก่อนเปลี่ยน

    *ptr = 20;               // ใช้ pointer เปลี่ยนค่า x ให้เป็น 20
    printf("After: x = %d\n", x);  // แสดงค่าของ x หลังเปลี่ยน

    return 0;
}
