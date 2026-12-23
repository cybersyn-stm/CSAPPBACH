#include <stdio.h>
int divide_power2(int x, int k) {
    int w = sizeof(int) << 3;
    /* if x < 0, neg_mask = all 1, else neg_mask = all 0 */
    int neg_mask = x >> (w - 1);
    int bias = (1 << k) - 1;
    int adjusted = x + (neg_mask & bias);
    return adjusted >> k;
}

int main(void) {
    int x = 12340;
    int k = 8;
    printf("%d\n", divide_power2(x, k));
}
