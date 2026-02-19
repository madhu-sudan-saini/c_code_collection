#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int player, computer;
    char choice;

    srand(time(0));

    do
    {
        computer = rand() % 3;

        printf("\nChoose:\n");
        printf("0 for Stone\n");
        printf("1 for Paper\n");
        printf("2 for Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &player);

        printf("Computer chose: %d\n", computer);

        if (player == computer)
        {
            printf("It's a draw!\n");
        }
        else if ((player == 0 && computer == 2) ||
                 (player == 1 && computer == 0) ||
                 (player == 2 && computer == 1))
        {
            printf("?? You win!\n");
        }
        else if (player >= 0 && player <= 2)
        {
            printf("?? You lose!\n");
        }
        else
        {
            printf("Invalid input!\n");
        }

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\nThanks for playing!\n");
    return 0;
}

