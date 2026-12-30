#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
int main() {
    char msg[] = "Hello from the writer process!", buf[100];
    if (mkfifo("myfifo", 0666) == -1) perror("Error creating FIFO");
    int pid = fork();
    int fd = open("myfifo", pid == 0 ? O_WRONLY : O_RDONLY);
    if (pid == 0) write(fd, msg, sizeof(msg));                   // child = writer
    else {                                                       // parent = reader
        read(fd, buf, sizeof(buf)); printf("Received message: %s\n", buf);
        unlink("myfifo");
    }
    close(fd);
}
