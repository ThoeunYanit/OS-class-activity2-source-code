#include <sys/types.h>
#include <sys/wait.h>
#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid;

    /* fork a child process */
    pid = fork();

    if (pid < 0) {   /* error occurred */
        fprintf(stderr, "Fork Failed\n");
        return 1;
    }
    else if (pid == 0) {   /* child process */
        execlp("/bin/ls", "ls", NULL);

        /* exec only returns if it fails */
        perror("execlp failed");
        return 1;
    }
    else {   /* parent process */
        wait(NULL);   /* wait for child */
        printf("Child Complete\n");
    }

    return 0;
}

