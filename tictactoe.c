#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int toss;
    char player1, player2;

    // Generate random number
    srand(time(0));
    toss = rand() % 2;   // 0 or 1

    if(toss == 0) {
        player1 = 'X';
        player2 = 'O';

        printf("Player 1 wins the toss and starts first\n");
        printf("Player 1 Symbol = %c\n", player1);
        printf("Player 2 Symbol = %c\n", player2);
    } else {
        player1 = 'O';
        player2 = 'X';

        printf("Player 2 wins the toss and starts first\n");
        printf("Player 1 Symbol = %c\n", player1);
        printf("Player 2 Symbol = %c\n", player2);
    }

    return 0;
}