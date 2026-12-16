#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static char *err = "ERROR\n";
static char *finish = "FINISH\n";

int tmult_ok(int x, int y) {
    int p = x * y;
    if (p / x != y) {
        return 1;
    }
    return 0;
}

void *copy_elements(void *ele_src[], int ele_cnt, int ele_size) {
    if (tmult_ok(ele_cnt, ele_size)) {
        write(0, err, 7);
        return NULL;
    }

    void *result = malloc(ele_cnt * ele_size);
    if (result == NULL)
        return NULL;

    void *next = result;
    int i;
    for (i = 0; i < ele_cnt; i++) {
        memcpy(next, ele_src[0], ele_size);
        next += ele_size;
    }
    write(1, finish, 9);
    return result;
}

int main(void) {
    int ele_cnt = 7;
    int ele_size = 4096;
    void *src_buf = malloc(ele_size);
    memset(src_buf, 'A', ele_size);
    void *ele_src[1] = {src_buf};
    void *re = copy_elements(ele_src, ele_cnt, ele_size);
}
