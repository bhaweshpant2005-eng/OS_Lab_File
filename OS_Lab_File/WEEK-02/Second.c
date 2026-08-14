#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
    int n,i;
    int evenS = 0, oddS = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    pid_t pid = fork();
    if(pid == 0){
        for(int i=1; i<=n; i++){
            if(i%2 != 0)
                oddS += i;
        }
        printf("\nChild process\n");
        printf("Sum of odd num = %d",oddS);
    }
    else if(pid > 0){
        for(i=1; i<=n; i++){
            if(i%2 == 0){
                evenS += i;
            }
        }
        printf("\n Parent process");
        printf("Sum of even num = %d", evenS);
    }
    else{
        printf("Fork Failed");
    }
    return 0;
}