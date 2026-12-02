#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void intHandler(int signo) {
    printf("Inturrupt signal\n");
    printf("signal number : %d\n", signo);
    exit(0);
}

int main() {
    signal(SIGINT, intHandler);
    while (1) {
        pause();
    }
    printf("End of main\n");
    return 0;
}
