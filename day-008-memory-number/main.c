#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess;

    srand((unsigned)time(NULL));
    secret = rand() % 900 + 100;

    printf("Memorize this number: %d\n", secret);
    printf("Press Enter when ready...");
    getchar();
    getchar();

    for (int i = 0; i < 20; i++) {
        putchar('\n');
    }

    printf("What was the number? ");
    if (scanf("%d", &guess) != 1) {
        puts("Please enter a number.");
        return 1;
    }

    if (guess == secret) {
        puts("Perfect memory!");
    } else {
        printf("Close! The number was %d.\n", secret);
    }

    return 0;
}
