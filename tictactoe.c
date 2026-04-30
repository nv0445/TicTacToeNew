#include <stdio.h>

// Function to check if move is valid
int isValidMove(char board[3][3], int row, int col) {
    // Check boundaries
    if(row < 0 || row > 2 || col < 0 || col > 2) {
        return 0;   // invalid
    }

    // Check if cell is empty
    if(board[row][col] != '-') {
        return 0;   // already occupied
    }

    return 1;   // valid move
}

int main() {
    char board[3][3] = {
        {'-', '-', '-'},
        {'-', '-', '-'},
        {'-', '-', '-'}
    };

    int row, col;

    printf("Enter row (0-2): ");
    scanf("%d", &row);

    printf("Enter column (0-2): ");
    scanf("%d", &col);

    if(isValidMove(board, row, col)) {
        printf("Valid Move\n");
    } else {
        printf("Invalid Move\n");
    }

    return 0;
}