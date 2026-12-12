#include <stdio.h>

int main(void) {
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            continue;
        }
        if (i > 7) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
//พิมพ์ 1 2 4 5 7 (ไม่เอาเลขที่ 3 หารลงตัวและตัวที่มากกว่า 7)