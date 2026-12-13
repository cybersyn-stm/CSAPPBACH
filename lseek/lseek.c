#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
int main(void) {
    unsigned int fd = open("./note.txt", O_RDWR | O_CREAT, 0777);
    int i = 0;
    for (i = 0; i < 1024; i++) {
        char line[5];
        int n = snprintf(line, sizeof(line), "%d", i);
        write(fd, line, n);
    }
    printf("finish\n");
    return 0;
}
