#include <stdio.h>

// Function to print board
void printBoard(char board[3][3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

// Function to check win
int checkWin(char board[3][3], char symbol) {
    int i;

    // Check rows
    for(i = 0; i < 3; i++) {
        if(board[i][0] == symbol &&
           board[i][1] == symbol &&
           board[i][2] == symbol)
            return 1;
    }

    // Check columns
    for(i = 0; i < 3; i++) {
        if(board[0][i] == symbol &&
           board[1][i] == symbol &&
           board[2][i] == symbol)
            return 1;
    }

    // Check diagonals
    if(board[0][0] == symbol &&
       board[1][1] == symbol &&
       board[2][2] == symbol)
        return 1;

    if(board[0][2] == symbol &&
       board[1][1] == symbol &&
       board[2][0] == symbol)
        return 1;

    return 0;
}

int main() {
    char board[3][3] = {
        {'X', 'X', 'X'},
        {'O', '-', 'O'},
        {'-', '-', '-'}
    };

    printBoard(board);

    if(checkWin(board, 'X')) {
        printf("Player X wins!\n");
    } else {
        printf("No winner yet.\n");
    }

    return 0;
}