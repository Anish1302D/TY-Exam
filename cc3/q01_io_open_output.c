/* Q1: stdin/stdout + open() -> output.txt   (Slips 1, 6, 12, 13, 18) */
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    char str[100];
    int fd;

    printf("Enter a string: ");
    fgets(str, 100, stdin);                       // read from stdin

    printf("Input Received: %s", str);            // print to stdout

    fd = open("output.txt", O_CREAT | O_WRONLY, 0666);
    write(fd, "File successfully created using system call",
          strlen("File successfully created using system call"));
    close(fd);
    return 0;
}
