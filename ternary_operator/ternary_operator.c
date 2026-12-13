#include <stdio.h>
int main(void) {
    int x = 10;
    int r = (x == 3) ? 1 : (x == 30) ? 2 : (x == 10) ? 3 : x ? 4 : x ? 10 : 30;
    printf("r = %d\n", r);
}
