#include <limits.h>
#include <stdio.h>

int tadd_ok(int x, int y) {
    unsigned us = (unsigned)x + (unsigned)y;
    if (x >= 0 && y >= 0 && (int)us < 0)
        return 1;
    if (x < 0 && y < 0 && (int)us >= 0)
        return 1;
    return 0;
}

int main(void) {
    int x = 0x7fffffff;
    printf("%d\n", x);
    int y = 0x7fffffff;
    int ret = tadd_ok(x, y);
    printf("%d\n", ret);

    x = -2147483647;
    y = -2147483647;
    ret = tadd_ok(x, y);
    printf("%d\n", ret);
}
