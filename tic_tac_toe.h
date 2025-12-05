#ifndef TIC_TAC_TOE_H
#define TIC_TAC_TOE_H

// Display the game board
void displayBoard();

// Check if a player has won
int checkWin();

// Check if the game is a draw
int isDraw();

// Validate a move (1–9 and not taken)
int isValidMove(int position);

// Place X or O on the board
void markBoard(int position, char mark);

#endif
