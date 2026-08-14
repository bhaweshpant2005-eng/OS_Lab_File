#include <stdio.h>
#include <unistd.h>

int main() {
    
    fork();
    if(fork() && fork())
        printf("GEHU\n");

    return 0;
}