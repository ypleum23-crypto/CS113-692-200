#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char sticker_str[10];
    char cost_str[10];
    int discount;
    
    fgets(sticker_str, 10, stdin);
    fgets(cost_str, 10, stdin);
    int sticker = atoi(sticker_str);
    float cost = atof(cost_str);

    if (sticker >= 9) {
        discount = 40;
        sticker -= 9;
    } else if (sticker >= 6) {
        discount = 30;
        sticker -= 6;
    } else if (sticker >= 3) {
        discount = 20;
        sticker -= 3;
    } else if (sticker >= 2) {
        discount = 15;
        sticker -= 2;
    } else if (sticker >= 1) {
        discount = 10;
        sticker -= 1;
    } else {
        discount = 0;
    }

    float total = cost * (100.0 - discount) / 100.0 ;

    printf("You get %d percents discount.\nTotal amount due is %.2f Baht.\nAnd you have %d stickers left.", discount, total, sticker);
    
}

