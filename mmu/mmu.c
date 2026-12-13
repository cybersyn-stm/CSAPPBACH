#include <stdio.h>
int global;
int main(void) {
    int local;
    printf("全局变量: %p\n", &global);
    printf("局部变量(栈): %p\n", &local);
    return 0;
}
