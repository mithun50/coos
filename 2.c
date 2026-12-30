#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
int main() {
    int pid = fork();
    if (pid < 0) perror("Fork failed");
    else if (pid == 0) {
        printf("Child PID: %d\n", getpid());
        execl("/bin/ls", "ls", "-1", NULL); perror("Exec failed");
    } else {
        printf("Parent PID: %d\nParent process waiting for the child\n", getpid());
        wait(NULL); printf("Child process completed\n");
    }
}
