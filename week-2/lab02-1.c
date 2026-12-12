#include <stdio.h>

int main(void) {
    int x = 5;

    if (x = 0) {
        printf("zero\n");
    } else {
        printf("not zero\n");
    }
    printf("x = %d\n", x);
    return 0;
}
//บรรทัด 1 พิมพ์ not zero และบรรทัด 2 พิมพ์ x = 0
//เนื่องจาก ใน if ใช้ค่า x = 5 ก่อนแล้วเปลี่ยนค่า x เป็น 0 ทีหลัง