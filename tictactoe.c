#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Print board
void printBoard(char board[3][3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

// Convert slot to row & column
void getPosition(int slot, int *row, int *col) {
    slot = slot - 1;
    *row = slot / 3;
    *col = slot % 3;
}

// Validate move
int isValidMove(char board[3][3], int row, int col) {
    if(row < 0 || row > 2 || col < 0 || col > 2)
        return 0;
    if(board[row][col] != '-')
        return 0;
    return 1;
}

// Place move
void placeMove(char board[3][3], int row, int col, char symbol) {
    board[row][col] = symbol;
}

// Computer random move
void computerMove(char board[3][3], char symbol) {
    int slot, row, col;

    while(1) {
        slot = (rand() % 9) + 1;  // 1 to 9
        getPosition(slot, &row, &col);

        if(isValidMove(board, row, col)) {
            placeMove(board, row, col, symbol);
            printf("Computer chose slot: %d\n", slot);
            break;
        }
    }
}

int main() {
    char board[3][3] = {
        {'-', '-', '-'},
        {'-', '-', '-'},
        {'-', '-', '-'}
    };

    srand(time(0));

    printf("Initial Board:\n");
    printBoard(board);

    computerMove(board, 'O');

    printf("\nBoard after Computer Move:\n");
    printBoard(board);

    return 0;
}