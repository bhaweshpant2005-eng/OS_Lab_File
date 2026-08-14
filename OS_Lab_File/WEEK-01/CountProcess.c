#include <stdio.h>
#include <unistd.h>

int main() {
    
    if(fork() && fork())
        fork();
    printf("\nGEHU\n");

    return 0;
}