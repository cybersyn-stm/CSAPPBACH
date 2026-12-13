#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
char buffer[1024 * 4];
const char number[10] = "599";
char ptr_buf[10];
int main(void) {
    unsigned int fd = open("./note.txt", O_RDWR | O_CREAT);
    read(fd, buffer, 1024 * 4);
    char *ptr;
    /*find ptr*/
    ptr = strstr(buffer, number);
    /*find ptr in file*/
    lseek(fd, (ptr - buffer), SEEK_SET);
    read(fd, ptr_buf, strlen(number));
    printf("ptr_buf = %s\n", ptr_buf);
}
