#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void check (unsigned short x) {
    unsigned char high = x/256;
    unsigned char low = x%256;

    printf("byte thap: %u (0x%02X)\n", high, high);
    printf("byte cao: %u (0x%02X)\n", low, low);
}

int main() {
    unsigned short x;
    printf("Nhap x: ");
    scanf("%hu", &x);
    check(x);
    return 0;
}