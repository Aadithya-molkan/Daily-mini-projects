#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int player;
    const char *names[] = {"Rock", "Paper", "Scissors"};

    srand((unsigned)time(NULL));
    int computer = rand() % 3;

    printf("Rock Paper Scissors\n");
    printf("0) Rock\n1) Paper\n2) Scissors\n");
    printf("Choose: ");

    if (scanf("%d", &player) != 1 || player < 0 || player > 2) {
        puts("Invalid choice.");
        return 1;
    }

    printf("You chose %s. Computer chose %s.\n",
           names[player], names[computer]);

    if (player == computer) {
        puts("Draw!");
    } else if ((player == 0 && computer == 2) ||
               (player == 1 && computer == 0) ||
               (player == 2 && computer == 1)) {
        puts("You win!");
    } else {
        puts("Computer wins!");
    }

    return 0;
}
