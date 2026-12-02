#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <setjmp.h>

jmp_buf env;

void intHandler(int signo) {
    printf("Interrupt\n");
    longjmp(env, 1);
}

int main() {
    signal(SIGINT, intHandler);
    if (setjmp(env) != 0) {
        printf("Return due to interrupt\n");
        exit(0);
    } else {
        printf("First pass\n");
    }

    while (1) {
        sleep(1);
        printf("Loop\n");
    }
    return 0;
}
