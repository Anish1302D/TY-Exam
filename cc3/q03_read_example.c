/* Q3: read() system call on example.txt   (Slips 8, 15)
   Create example.txt first:  echo "hello" > example.txt */
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    char buf[100];
    int fd, n;

    fd = open("example.txt", O_RDONLY);
    if (fd < 0) {
        perror("open failed");
        return 1;
    }

    n = read(fd, buf, 99);
    buf[n] = '\0';
    printf("%s", buf);

    close(fd);
    printf("\nFile closed successfully\n");
    return 0;
}
