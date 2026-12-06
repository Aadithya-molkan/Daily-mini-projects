#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int secret, guess, attempts = 0;

    srand((unsigned)time(NULL));
    secret = rand() % 50 + 1;

    puts("Guess the number from 1 to 50!");

    while (1) {
        printf("Your guess: ");

        if (scanf("%d", &guess) != 1) {
            puts("Please enter a number.");
            return 1;
        }

        attempts++;

        if (guess < secret) {
            puts("Too low!");
        } else if (guess > secret) {
            puts("Too high!");
        } else {
            printf("Correct! You needed %d attempt%s.\n",
                   attempts, attempts == 1 ? "" : "s");
            break;
        }
    }

    return 0;
}
