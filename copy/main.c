#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int main(int argc, char **argv) {
    pid_t pid;
    pid = fork();
    if (pid == 0) {
        printf("[child]The parent process is %d\n", pid);
        printf("[child]The child(getpid) process is %d\n", getpid());
        execl("/home/cybersyn/unix_system/copy/copy", "copy", argv[1], argv[2],
              NULL);
        printf("execl failed\n");
    } else {
        wait(NULL);
        printf("[parent]The child(pid) process is %d\n", pid);
        printf("[parent]The parent(getpid) process is %d\n", getpid());
        printf("[parent]The child process is done\n");
    }
    printf("process done\n");

    return 0;
}
