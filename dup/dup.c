#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

char buff[1024];

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <file>\n", argv[0]);
        return 1;
    }

    int fd = open(argv[1], O_RDONLY);
    if (fd < 0) {
        fprintf(stderr, "Error opening file %s\n", argv[1]);
        return 1;
    }

    if ((dup2(fd, 10)) < 0) {
        perror("dup2\n");
        close(fd);
        return 1;
    }

    close(fd);

    write(10, "Hello, World!\n", 14);
    read(10, buff, 100);
    printf("Read from fd 10: %s", buff);
    return 0;
}
