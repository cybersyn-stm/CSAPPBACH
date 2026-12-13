#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main(void) {
    int fd[2];
    pipe(fd);

    int fd_in = fd[0];
    int fd_out = fd[1];

    int fd_write = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    read(fd_in, "hello,world", 125);
}
