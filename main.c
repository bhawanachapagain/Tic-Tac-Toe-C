#include <stdio.h>
#include "tic_tac_toe.h"

int main() {
    int player = 1, position;
    char mark;

    while (1) {
        displayBoard();
        player = (player % 2) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d, enter a position (1-9): ", player);
        scanf("%d", &position);

        if (!isValidMove(position)) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        markBoard(position, mark);

        if (checkWin()) {
            displayBoard();
            printf("🎉 Player %d wins!\n", player);
            break;
        }

        if (isDraw()) {
            displayBoard();
            printf("It's a draw!\n");
            break;
        }

        player++;
    }

    return 0;
}
