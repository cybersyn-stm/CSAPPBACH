#include <stdio.h>

void show_bytes(unsigned char *start, int len) {
    int i;
    printf("%-20s:", "HEX");
    for (i = 0; i < len; i++) {
        printf("%-20p", &start[i]);
    }
    printf("\n");
    printf("%-20s:", "POINTER");
    for (i = 0; i < len; i++) {
        printf("0x%-20.2x", start[i]);
    }
    printf("\n");
}

int main(void) {
    int x = 12345;
    int mx = -x;
    printf("x=\n");
    show_bytes((unsigned char *)&x, sizeof(int));
    printf("mx=\n");
    show_bytes((unsigned char *)&mx, sizeof(int));

    int v = -12345;
    unsigned int uv = (unsigned int)v;
    printf("v = %d, uv = %u\n", v, uv);
    printf("v = %x, uv = %x\n", v, uv);
    int va = 10;
    printf("%ld\n", va);
}
