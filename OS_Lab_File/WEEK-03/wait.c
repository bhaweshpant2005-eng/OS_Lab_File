#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid;

    pid = fork();   

    if (pid < 0) {
        printf("Fork failed!\n");
        return 1;
    }
    else if (pid == 0) {
        printf("Child Process\n");
        printf("Child PID = %d\n", getpid());
        sleep(3);   
        printf("Child process completed.\n");
    }
    else {
        printf("Parent Process\n");
        printf("Parent PID = %d\n", getpid());

        wait(NULL);

        printf("Child has finished execution.\n");
        printf("Parent process resumes.\n");
    }

    return 0;
}