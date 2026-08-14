#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
    pid_t pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
    }
    else if (pid == 0)
    {
        printf("Child process\n");
        printf("Child PID: %d\n", getpid());

        printf("Child process terminating...\n");
        return 0;
    }
    else
    {
        printf("Parent process\n");
        printf("Parent PID: %d\n", getpid());

        sleep(10);

        printf("Parent process terminating...\n");
    }

    return 0;
}