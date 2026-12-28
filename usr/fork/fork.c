#include <stdio.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc != 2 && argv[1] == NULL) {
        printf("Error Argument!\n");
        return 1;
    }
    char pid_buf[32];
    pid_t pid;
    if ((pid = fork()) == 0) {
        printf("[Child]This is child process\n");
        snprintf(pid_buf, sizeof(pid_buf), "%d", getpid());
        execl("./hello", "./hello", "cybersyn", pid_buf, NULL);
    } else {
        printf("[Parent]This is parent process\n");
    }
    return 0;
}
