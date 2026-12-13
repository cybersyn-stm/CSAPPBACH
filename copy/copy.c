#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
static char buffer[2048];

int copy(int old, int new) {
    if (old < 0 || new < 0) {
        return -1;
    }
    int count;
    while ((count = read(old, buffer, 3)) > 0) {
        lseek(new, 0, SEEK_SET);
        if (write(new, buffer, count) == -1) {
            printf("Write error!\n");
            return -1;
        }
    }
    printf("Copy finished!\n");
    return 0;
}

int main(int argc, char **argv) {
    if (argc != 3) {
        printf("Need three arg!\n");
        return 1;
    }
    int fd_old, fd_new;
    // get old file descriptor
    fd_old = open(argv[1], O_RDONLY);
    if (fd_old == -1) {
        printf("Can't open file: %s!\n", argv[1]);
        return 1;
    }
    fd_new = creat(argv[2], 0666);
    if (fd_new == -1) {
        printf("Can't create file: %s!\n", argv[2]);
        return 1;
    }
    if (copy(fd_old, fd_new) == -1) {
        printf("Copy error!\n");
        return 1;
    }

    return 0;
}
