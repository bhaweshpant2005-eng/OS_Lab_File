#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
   
    pid_t pid;
    
    pid = fork();
    
    if(pid < 0){
        printf("Fork Failed\n");
        return 1;
    }
    else if(pid == 0){
        printf("Child process\n");
        printf("Child PID = %d\n", getpid());
        sleep(3);
        printf("Child process complete\n");
    }
    else{
        printf("Parent process\n");
        printf("Parent PID = %d\n", getpid());
        wait(NULL);
        printf("Child has finished execution\n");
        printf("Parent process resume\n");
    }
    return 0;

}