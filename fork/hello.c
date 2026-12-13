#include <stdio.h>

int main(int argc, char *argv[]) {
    printf("[hello]argv[1] = %s\n", argv[1]);
    if (argc > 3) {
        printf("[hello]Please Enter 2 arg!\n");
        return 1;
    }
    printf("[hello]Hello!%s!\n", argv[1]);
    return 0;
}
