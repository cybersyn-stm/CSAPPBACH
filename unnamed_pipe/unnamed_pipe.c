#include <stdio.h>
#include <string.h>
#include <unistd.h>

int main(void) {
    int fd[2];
    char str[256];
    char str_ptr[256] = "create the pipe sucessfully!\n";
    if ((pipe(fd)) < 0) {
        printf("create the pipe faild!\n");
        return 0;
    }
    /*write to pipe*/
    // write(fd[1], str_ptr, strlen(str_ptr));
    write(fd[1], str_ptr, sizeof(str_ptr));
    /*read form pipe*/
    read(fd[0], str, sizeof(str));
    printf("%s", str);
    printf("pipe file descriptors are %d, %d\n", fd[0], fd[1]);
    for (int i = 0; i < 2; i++) {
        close(fd[i]);
    }
    return 0;
}
