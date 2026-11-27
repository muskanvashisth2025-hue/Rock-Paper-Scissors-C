#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int player, computer;

    srand((unsigned int)time(NULL));

    printf("=== Rock, Paper, Scissors ===\n");
    printf("1. Rock\n");
    printf("2. Paper\n");
    printf("3. Scissors\n");
    printf("Choose 1, 2, or 3: ");

    if (scanf("%d", &player) != 1 || player < 1 || player > 3) {
        printf("Invalid choice. Please enter 1, 2, or 3.\n");
        return 1;
    }

    computer = rand() % 3 + 1;

    const char *choices[] = {"", "Rock", "Paper", "Scissors"};

    printf("You chose: %s\n", choices[player]);
    printf("Computer chose: %s\n", choices[computer]);

    if (player == computer) {
        printf("It's a tie!\n");
    } else if ((player == 1 && computer == 3) ||
               (player == 2 && computer == 1) ||
               (player == 3 && computer == 2)) {
        printf("You win!\n");
    } else {
        printf("Computer wins!\n");
    }

    return 0;
}