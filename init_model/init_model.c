#include <stdio.h>

int init(void) {
    printf("hello world\n");
    return 0;
}

int (*p(void))(void) { return init; }

int main(void) {
    int (*p_func)(void);
    p()();
    p_func = p();
    p_func();
}
