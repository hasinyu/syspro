#include <stdio.h>
#include <unistd.h>

int main() {
    alarm(5);
    printf("Loop start\n");
    for (int i = 1; ; i++) {
        sleep(1);
        printf("%d second\n", i);
    }
    printf("End of main\n");
    return 0;
}
