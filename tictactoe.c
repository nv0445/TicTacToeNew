#include <stdio.h>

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

// Check win
int checkWin(char board[3][3], char symbol) {
    int i;

    // Rows & Columns
    for(i = 0; i < 3; i++) {
        if(board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol)
            return 1;
        if(board[0][i] == symbol && board[1][i] == symbol && board[2][i] == symbol)
            return 1;
    }

    // Diagonals
    if(board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol)
        return 1;
    if(board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol)
        return 1;

    return 0;
}

// Check draw
int checkDraw(char board[3][3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(board[i][j] == '-')
                return 0;
        }
    }
    return 1;
}

int main() {
    char board[3][3] = {
        {'-', '-', '-'},
        {'-', '-', '-'},
        {'-', '-', '-'}
    };

    int row, col;
    char currentPlayer = 'X';
    int gameOver = 0;

    while(!gameOver) {
        printf("\nCurrent Board:\n");
        printBoard(board);

        printf("Player %c, enter row (0-2) and column (0-2): ", currentPlayer);
        scanf("%d %d", &row, &col);

        // Validate move
        if(row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != '-') {
            printf("Invalid move! Try again.\n");
            continue;
        }

        // Place move
        board[row][col] = currentPlayer;

        // Check win
        if(checkWin(board, currentPlayer)) {
            printBoard(board);
            printf("Player %c wins!\n", currentPlayer);
            gameOver = 1;
        }
        // Check draw
        else if(checkDraw(board)) {
            printBoard(board);
            printf("Game is a draw!\n");
            gameOver = 1;
        }
        else {
            // Switch player
            if(currentPlayer == 'X')
                currentPlayer = 'O';
            else
                currentPlayer = 'X';
        }
    }

    return 0;
}