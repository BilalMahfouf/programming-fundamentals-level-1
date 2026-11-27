#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define LINE_SIZE 256

static const char *CHOICES[] = {"rock", "paper", "scissors"};

static int read_inline_line(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);
    fflush(stdout);
    if (fgets(buffer, size, stdin) == NULL) {
        return 0;
    }
    buffer[strcspn(buffer, "\n")] = '\0';
    return 1;
}

static int choice_index(const char *text)
{
    int index;

    for (index = 0; index < 3; index++) {
        if (strcmp(text, CHOICES[index]) == 0) {
            return index;
        }
    }
    return -1;
}

static int player_beats(int player, int computer)
{
    return (player == 0 && computer == 2)
        || (player == 1 && computer == 0)
        || (player == 2 && computer == 1);
}

static void print_score(const char *label, int player_wins, int computer_wins, int draws)
{
    printf("%s - Player: %d, Computer: %d, Draws: %d\n",
           label, player_wins, computer_wins, draws);
}

int main(void)
{
    char line[LINE_SIZE];
    int player_wins = 0;
    int computer_wins = 0;
    int draws = 0;

    srand((unsigned int)time(NULL));
    while (1) {
        int player;
        int computer;

        if (!read_inline_line("Choose rock, paper, or scissors (or q to quit): ",
                              line, sizeof line)) {
            break;
        }
        if (strcmp(line, "q") == 0) {
            break;
        }
        player = choice_index(line);
        if (player < 0) {
            printf("Invalid choice.\n");
            continue;
        }
        computer = rand() % 3;
        printf("You chose: %s\n", line);
        printf("Computer chose: %s\n", CHOICES[computer]);
        if (player == computer) {
            printf("It's a tie!\n");
            draws++;
        } else if (player_beats(player, computer)) {
            printf("You win!\n");
            player_wins++;
        } else {
            printf("Computer wins!\n");
            computer_wins++;
        }
        print_score("Score", player_wins, computer_wins, draws);
    }
    print_score("Final score", player_wins, computer_wins, draws);
    printf("Goodbye!\n");
    return 0;
}
