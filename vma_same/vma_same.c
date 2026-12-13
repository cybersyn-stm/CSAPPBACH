#include <stdio.h>
#include <string.h>
#include <sys/wait.h>
#include <unistd.h>

int main(void) {
    int fd[2];
    char buf[64];

    pipe(fd); // ① 先建管道，再 fork

    pid_t pid = fork();
    if (pid == 0) {
        close(fd[1]); // ② 子：关写端，只读
        ssize_t n = read(fd[0], buf, sizeof(buf));
        printf("[child] read %zd bytes: %s\n", n, buf);
        close(fd[0]);
    } else {
        close(fd[0]); // ② 父：关读端，只写
        write(fd[1], "hello from parent", 18);
        close(fd[1]); // ③ 写完关闭，读端才会收到 EOF
        close(fd[1]);
        wait(NULL);
    }
    return 0;
}
