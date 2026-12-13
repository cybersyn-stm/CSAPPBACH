#include <string.h>
#include <unistd.h>

int main(void) {
    char buf[64];
    write(1, "fd 0=stdin, 1=stdout, 2=stderr\n", 31);

    write(1, "type something: ", 16);
    ssize_t n = read(0, buf, sizeof(buf)); // 从键盘读
    write(1, "you said: ", 10);
    write(1, buf, n); // 写到屏幕
    return 0;
}
