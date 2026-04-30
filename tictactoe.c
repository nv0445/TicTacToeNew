#include <stdio.h>
#include <stdio.h>

// Function to place move on board
void placeMove(char board[3][3], int row, int col, char symbol) {
    board[row][col] = symbol;
}

// Function to display board
void printBoard(char board[3][3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%c ", board[i][j]);
        }
        printf("\n");
    }
}

int main() {
    char board[3][3] = {
        {'-', '-', '-'},
        {'-', '-', '-'},
        {'-', '-', '-'}
    };

    int row, col;
    char symbol;

    printf("Enter row (0-2): ");
    scanf("%d", &row);

    printf("Enter column (0-2): ");
    scanf("%d", &col);

    printf("Enter symbol (X/O): ");
    scanf(" %c", &symbol);

    placeMove(board, row, col, symbol);

    printf("\nUpdated Board:\n");
    printBoard(board);

    return 0;
}