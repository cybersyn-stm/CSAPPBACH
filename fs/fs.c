#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

#define NOTE "/home/cybersyn/unix_system/fs/note"
#define READ_ONE "Hello,"
#define READ_TWO "World!\n"
char buf[1024];
int main(void) {
    unsigned int fd1 = open(NOTE, O_RDWR | O_CREAT, 0777);
    printf("fd1 = %d\n", fd1);

    write(fd1, READ_ONE, strlen(READ_ONE));
    write(fd1, READ_TWO, strlen(READ_TWO));
    lseek(fd1, 0, SEEK_SET);
    read(fd1, buf, 1024);
    close(fd1);
    printf("file content: %s", buf);
    return 0;
}
