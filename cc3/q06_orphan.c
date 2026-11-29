/* Q6: Orphan process   (Slip 9) */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int pid;

    pid = fork();
    if (pid == 0) {
        printf("Child: PID = %d, Parent PID = %d\n", getpid(), getppid());
        fflush(stdout);
        sleep(4);                      // parent exits during this time
        printf("Child: PID = %d, New Parent PID = %d\n", getpid(), getppid());
    } else {
        sleep(2);
        printf("Parent exiting after 2 seconds\n");
        exit(0);
    }
    return 0;
}
