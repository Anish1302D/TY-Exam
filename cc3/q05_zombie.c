/* Q5: Zombie process   (Slips 7, 20) */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int pid;

    pid = fork();
    if (pid == 0) {
        printf("Child exiting\n");
        exit(0);                       // child ends at once -> zombie
    } else {
        printf("Parent sleeping for 5 seconds\n");
        fflush(stdout);
        sleep(5);
        system("ps -l");               // look for Z (zombie) in the S column
        wait(NULL);                    // reap the child
        printf("Child has been reaped\n");
    }
    return 0;
}
