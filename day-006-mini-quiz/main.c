#include <stdio.h>

typedef struct {
    const char *question;
    const char *answer;
} Question;

int main(void) {
    Question quiz[] = {
        {"What language uses printf? ", "c"},
        {"What number comes after 9? ", "10"},
        {"What color do you get by mixing blue and yellow? ", "green"}
    };

    int score = 0;
    char answer[64];
    int total = (int)(sizeof(quiz) / sizeof(quiz[0]));

    puts("Mini Quiz!");

    for (int i = 0; i < total; i++) {
        printf("%s", quiz[i].question);

        if (scanf("%63s", answer) != 1) {
            puts("Input error.");
            return 1;
        }

        if (answer[0] == quiz[i].answer[0] &&
            (quiz[i].answer[1] == '\0' || answer[1] == quiz[i].answer[1])) {
            puts("Correct!");
            score++;
        } else {
            printf("Not quite. Answer: %s\n", quiz[i].answer);
        }
    }

    printf("Final score: %d/%d\n", score, total);
    return 0;
}
