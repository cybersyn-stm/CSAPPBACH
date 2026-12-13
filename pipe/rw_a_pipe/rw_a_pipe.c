#include <fcntl.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

char *string = "hello";

int main(void) {
    char buf[1024];
    int i;
    int pipe_ptr[2];
    pipe(pipe_ptr);
    for (i = 0; i < strlen(string); i++) {
        write(pipe_ptr[1], string + i, 1);
        read(pipe_ptr[0], buf, 1);
        printf("buf = %s\n", buf);
    }
}
