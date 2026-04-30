#include <stdio.h>

// Function to convert slot to row and column
void getPosition(int slot, int *row, int *col) {
    slot = slot - 1;        // convert to 0-based index
    *row = slot / 3;        // row calculation
    *col = slot % 3;        // column calculation
}

int main() {
    int slot, row, col;

    printf("Enter slot number (1-9): ");
    scanf("%d", &slot);

    getPosition(slot, &row, &col);

    printf("Row = %d, Column = %d\n", row, col);

    return 0;
}