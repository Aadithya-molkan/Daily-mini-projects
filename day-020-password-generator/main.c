#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    const char alphabet[] =
        "abcdefghijklmnopqrstuvwxyz"
        "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
        "0123456789!@#$%^&*";
    int length;

    printf("Password length: ");
    if (scanf("%d", &length) != 1 || length < 4 || length > 100) {
        puts("Choose a length between 4 and 100.");
        return 1;
    }

    srand((unsigned)time(NULL));

    printf("Generated password: ");
    for (int i = 0; i < length; i++) {
        int index = rand() % ((int)sizeof(alphabet) - 1);
        putchar(alphabet[index]);
    }
    putchar('\n');

    return 0;
}
