#include <stdio.h>
#include <string.h>

int main(void) {
    const char *secret = "computer";
    char guess[64];
    int attempts = 0;

    puts("Word Guess");
    puts("Hint: a machine that follows instructions.");

    while (1) {
        printf("Your guess: ");

        if (scanf("%63s", guess) != 1) {
            puts("Input error.");
            return 1;
        }

        attempts++;

        if (strcmp(guess, secret) == 0) {
            printf("Correct! You solved it in %d attempt%s.\n",
                   attempts, attempts == 1 ? "" : "s");
            break;
        }

        puts("Not quite. Try again!");
    }

    return 0;
}
