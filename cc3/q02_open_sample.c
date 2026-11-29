/* Q2: open(), write(), close() on sample.txt   (Slips 3, 16)
   Slip 16 (file already exists): use  open("sample.txt", O_WRONLY)  instead */
#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    char text[100];
    int fd;

    fd = open("sample.txt", O_CREAT | O_WRONLY | O_TRUNC, 0666);
    printf("File opened/created successfully\n");

    printf("Enter a line of text: ");
    fgets(text, 100, stdin);

    write(fd, text, strlen(text));
    printf("Writing completed\n");

    close(fd);
    printf("File closed\n");
    return 0;
}
