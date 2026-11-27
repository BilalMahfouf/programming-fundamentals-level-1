import random

CHOICES = ("rock", "paper", "scissors")


def read_line(prompt):
    try:
        return input(prompt)
    except EOFError:
        return None


def choice_index(text):
    for index, choice in enumerate(CHOICES):
        if text == choice:
            return index
    return -1


def player_beats(player, computer):
    return (
        (player == 0 and computer == 2)
        or (player == 1 and computer == 0)
        or (player == 2 and computer == 1)
    )


def print_score(label, player_wins, computer_wins, draws):
    print("{} - Player: {}, Computer: {}, Draws: {}".format(
        label, player_wins, computer_wins, draws
    ))


def main():
    player_wins = 0
    computer_wins = 0
    draws = 0

    while True:
        text = read_line("Choose rock, paper, or scissors (or q to quit): ")
        if text is None:
            break
        text = text.strip()
        if text == "q":
            break
        player = choice_index(text)
        if player < 0:
            print("Invalid choice.")
            continue
        computer = random.randrange(3)
        print("You chose: {}".format(CHOICES[player]))
        print("Computer chose: {}".format(CHOICES[computer]))
        if player == computer:
            print("It's a tie!")
            draws += 1
        elif player_beats(player, computer):
            print("You win!")
            player_wins += 1
        else:
            print("Computer wins!")
            computer_wins += 1
        print_score("Score", player_wins, computer_wins, draws)

    print_score("Final score", player_wins, computer_wins, draws)
    print("Goodbye!")


if __name__ == "__main__":
    main()
