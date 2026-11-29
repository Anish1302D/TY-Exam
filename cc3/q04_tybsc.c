/* Q4: O_CREAT | O_WRONLY | O_TRUNC -> TYBSC.txt   (Slip 5) */
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;

    fd = open("TYBSC.txt", O_CREAT | O_WRONLY | O_TRUNC, 0666);
    if (fd < 0) {
        printf("Error: file not opened\n");
        return 1;
    }

    write(fd, "Welcome to TYBSC Computer Science",
          strlen("Welcome to TYBSC Computer Science"));
    close(fd);

    printf("Success: file created and string written\n");
    return 0;
}
