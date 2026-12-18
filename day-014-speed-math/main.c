#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int score = 0;
    int rounds = 5;

    srand((unsigned)time(NULL));
    puts("Speed Math — solve five problems!");

    for (int i = 0; i < rounds; i++) {
        int left = rand() % 12 + 1;
        int right = rand() % 12 + 1;
        int operation = rand() % 2;
        int expected = operation == 0 ? left + right : left * right;
        int answer;

        printf("%d %c %d = ", left, operation == 0 ? '+' : '*', right);

        if (scanf("%d", &answer) != 1) {
            puts("Input error.");
            return 1;
        }

        if (answer == expected) {
            puts("Correct!");
            score++;
        } else {
            printf("Answer: %d\n", expected);
        }
    }

    printf("Final score: %d/%d\n", score, rounds);
    return 0;
}
