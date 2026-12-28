#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 3 && argv[1] == NULL && argv[2] == NULL) {
        printf("argument erro!\n");
        return 1;
    }
    printf("The process name is : %s, The process pid is %s\n", argv[1],
           argv[2]);
    return 0;
}
