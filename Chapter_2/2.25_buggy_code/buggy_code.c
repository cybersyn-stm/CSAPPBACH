#include <stdio.h>
float sum_elements(float a[], int length) {
    int i;
    float result = 0;
    printf("out for\n");
    for (i = 0; i < length - 1; i++) {
        printf("in for\n");
        result += a[i];
    }
    return result;
}

int main(void) {
    float f[256];
    sum_elements(f, 10);
}
