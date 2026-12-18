#include <limits.h>
#include <stdio.h>

int test(int x) {
    int condition_1 = (1 + ((x | -x) >> 31));
    int condition_2 = (1 + ((~x | -x) >> 31));
    char cx = (char)x;
    int condition_3 = (1 + ((~cx | -cx) >> 7));
    int condition_4 = (1 + ((cx | -cx) >> 7));

    printf("cx = %x\n", (cx));
    printf("condition_1 = %d\n", condition_1);
    printf("condition_2 = %d\n", condition_2);
    printf("condition_3 = %d\n", condition_3);
    printf("condition_4 = %d\n", condition_4);

    printf("\n");

    return condition_1;
}

int main(void) {
    test(0);
    test(UINT_MAX);
    test(0xff);
    test(0xf00);
}
