/* Q7: nice() system call   (Slip 10)
   Run with sudo, because only root can lower the nice value:  sudo ./q07 */
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/resource.h>

int main() {
    int pid;

    pid = fork();
    if (pid == 0) {
        nice(-5);                      // increase priority of child
        printf("Child : PID = %d, priority = %d\n", getpid(), getpriority(PRIO_PROCESS, 0));
    } else {
        printf("Parent: PID = %d, priority = %d\n", getpid(), getpriority(PRIO_PROCESS, 0));
        wait(NULL);
    }
    return 0;
}
