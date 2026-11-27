#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>
#include <vector>

static const std::vector<std::string> CHOICES = {"rock", "paper", "scissors"};

bool read_inline_line(const std::string &prompt, std::string &line)
{
    std::cout << prompt;
    return static_cast<bool>(std::getline(std::cin, line));
}

int choice_index(const std::string &text)
{
    for (size_t index = 0; index < CHOICES.size(); index++) {
        if (text == CHOICES[index]) {
            return static_cast<int>(index);
        }
    }
    return -1;
}

bool player_beats(int player, int computer)
{
    return (player == 0 && computer == 2)
        || (player == 1 && computer == 0)
        || (player == 2 && computer == 1);
}

void print_score(const std::string &label, int player_wins, int computer_wins, int draws)
{
    std::cout << label << " - Player: " << player_wins
              << ", Computer: " << computer_wins
              << ", Draws: " << draws << "\n";
}

int main()
{
    std::string line;
    int player_wins = 0;
    int computer_wins = 0;
    int draws = 0;

    srand(static_cast<unsigned int>(time(NULL)));
    while (true) {
        if (!read_inline_line("Choose rock, paper, or scissors (or q to quit): ", line)) {
            break;
        }
        if (line == "q") {
            break;
        }
        int player = choice_index(line);
        if (player < 0) {
            std::cout << "Invalid choice.\n";
            continue;
        }
        int computer = rand() % 3;
        std::cout << "You chose: " << line << "\n";
        std::cout << "Computer chose: " << CHOICES[computer] << "\n";
        if (player == computer) {
            std::cout << "It's a tie!\n";
            draws++;
        } else if (player_beats(player, computer)) {
            std::cout << "You win!\n";
            player_wins++;
        } else {
            std::cout << "Computer wins!\n";
            computer_wins++;
        }
        print_score("Score", player_wins, computer_wins, draws);
    }
    print_score("Final score", player_wins, computer_wins, draws);
    std::cout << "Goodbye!\n";
    return 0;
}
