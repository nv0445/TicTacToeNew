#include <stdio.h>

// Function to get slot input
int getSlot() {
    int slot;

    printf("Enter slot number (1-9): ");
    scanf("%d", &slot);

    return slot;
}

int main() {
    int choice;

    choice = getSlot();

    printf("You selected slot: %d\n", choice);

    return 0;
}