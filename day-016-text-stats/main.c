#include <ctype.h>
#include <stdio.h>

int main(void) {
    char text[256];
    int characters = 0;
    int words = 0;
    int in_word = 0;

    puts("Text Stats");
    printf("Enter a sentence: ");

    if (!fgets(text, sizeof(text), stdin)) {
        puts("Input error.");
        return 1;
    }

    for (int i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        characters++;

        if (isspace((unsigned char)text[i])) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
    }

    printf("Characters: %d\n", characters);
    printf("Words: %d\n", words);
    return 0;
}
