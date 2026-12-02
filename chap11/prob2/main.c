#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

void alarmHandler(int signo) {
    printf("Wake up\n");
    exit(0);
}

int main() {
    signal(SIGALRM, alarmHandler);
    alarm(5);
    for (int i = 1; ; i++) {
        sleep(1);
        printf("%d second\n", i);
    }
    printf("End of main\n");
    return 0;
}
