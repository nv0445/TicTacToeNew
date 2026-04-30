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

// Function to check draw
int checkDraw(char board[3][3]) {
    int i, j;

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            if(board[i][j] == '-') {
                return 0;   // still empty cells → not draw
            }
        }
    }

    return 1;   // no empty cells → draw
}

int main() {
    char board[3][3] = {
        {'X', 'O', 'X'},
        {'X', 'O', 'O'},
        {'O', 'X', 'X'}
    };

    printBoard(board);

    if(checkDraw(board)) {
        printf("Game is a Draw!\n");
    } else {
        printf("Game is not a draw.\n");
    }

    return 0;
}