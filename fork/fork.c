#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int main(int argc, char **argv) {
    char *str = argv[1];
    pid_t pid;
    pid = fork();
    if (pid == 0) {
        printf("[fork-child]This is child process\n");
        execl("./hello", argv[0], str, NULL);
        printf("test\n");
    } else {
        wait(NULL);
        printf("[fork-parent]Child process finish\n");
    }
}
