#include <stdio.h>

void get_xmsb_yremain(int x, int y) {
    int redata = (x & 0x0f) + (y & ~0x0f);
    printf("x = 0x%08x, y = 0x%08x, x_msb + y_reamain = 0x%08x\n", x, y,
           redata);
}

int main(void) { get_xmsb_yremain(0x89abcdef, 0x765432EF); }
