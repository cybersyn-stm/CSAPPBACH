#include <stdio.h>
#include <string.h>
#include <unistd.h>

void show_short(short x) { printf("short = 0x%x, b = %b\n", x, x); }

void show_long(long x) { printf("long = 0x%lx, b = %lb\n", x, x); }

void show_double(double x) {
    unsigned long bits;
    memcpy(&bits, &x, sizeof(unsigned long));
    printf("double = 0x%lx, b = %lb\n", bits, bits);
}

int main(void) {
    int x = 10086;
    long y = 10086;
    double z = 10086.0;
    show_short(x);
    show_long(y);
    show_double(z);
}
