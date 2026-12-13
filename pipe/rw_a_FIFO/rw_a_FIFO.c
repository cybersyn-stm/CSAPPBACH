#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>

int main(void) {
    int fd;
    if (mknod("./FIFO", S_IFIFO | 0777, 0) == -1) {
        if (errno != EEXIST) {
            perror("mknod");
            return 1;
        }
    }

    struct stat st;
    if (stat("./FIFO", &st) == -1 || !S_ISFIFO(st.st_mode)) {
        fprintf(stderr, "./FIFO exists but is not a FIFO\n");
        return 1;
    }

    pid_t pid;
    pid = fork();
    if (pid == 0) {
        printf("child process\n");
        fd = open("./FIFO", O_WRONLY);
        write(fd, "This is FIFO", 13);
        printf("child process write data to FIFO\n");
    } else {
        printf("parent process\n");
        fd = open("./FIFO", O_RDONLY);
        char buf[20];
        read(fd, buf, 20);
        printf("parent process read data from FIFO: %s\n", buf);
    }

    return 0;
}
