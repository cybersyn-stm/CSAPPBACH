#include "add.h"
#include "sub.h"
#include <stdio.h>

int main(void) {
    int x = add(10, 3);
    int y = sub(10, 3);

    printf("add = %d\n", x);
    printf("sub = %d\n", y);

    return 0;
}
