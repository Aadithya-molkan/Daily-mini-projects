#include <stdio.h>
#include <time.h>

int main(void) {
    int seconds;

    printf("Countdown seconds: ");
    if (scanf("%d", &seconds) != 1 || seconds < 1 || seconds > 3600) {
        puts("Choose a number from 1 to 3600.");
        return 1;
    }

    while (seconds > 0) {
        printf("\rTime remaining: %d seconds", seconds);
        fflush(stdout);
        time_t start = time(NULL);

        while (time(NULL) == start) {
            /* Wait for one second. */
        }

        seconds--;
    }

    puts("\nDone!");
    return 0;
}
