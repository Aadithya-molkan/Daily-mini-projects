#include <stdio.h>

void draw_board(const char board[9]) {
    printf("\n %c | %c | %c\n", board[0], board[1], board[2]);
    puts("---+---+---");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    puts("---+---+---");
    printf(" %c | %c | %c\n\n", board[6], board[7], board[8]);
}

int has_won(const char board[9], char mark) {
    const int lines[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    for (int i = 0; i < 8; i++) {
        if (board[lines[i][0]] == mark &&
            board[lines[i][1]] == mark &&
            board[lines[i][2]] == mark) {
            return 1;
        }
    }

    return 0;
}

int main(void) {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';

    for (int turn = 0; turn < 9; turn++) {
        int choice;

        draw_board(board);
        printf("Player %c, choose a square: ", player);

        if (scanf("%d", &choice) != 1 || choice < 1 || choice > 9 ||
            board[choice - 1] == 'X' || board[choice - 1] == 'O') {
            puts("Invalid move.");
            return 1;
        }

        board[choice - 1] = player;

        if (has_won(board, player)) {
            draw_board(board);
            printf("Player %c wins!\n", player);
            return 0;
        }

        player = player == 'X' ? 'O' : 'X';
    }

    draw_board(board);
    puts("It's a draw!");
    return 0;
}
