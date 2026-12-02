#include <iostream>
#include <random>
#include <string>

bool parse_guess(const std::string &text, int &guess);
bool report_guess(int guess, int secret);

int main()
{
    std::random_device random_device;
    std::mt19937 generator(random_device());
    std::uniform_int_distribution<int> distribution(1, 100);
    int secret = distribution(generator);
    int attempts = 0;
    std::string line;

    while (std::getline(std::cin, line))
    {
        int guess = 0;
        std::cout << "Enter your guess: ";
        attempts++;

        if (!parse_guess(line, guess))
        {
            std::cout << "Invalid guess\n";
            continue;
        }
        if (report_guess(guess, secret))
        {
            break;
        }
    }

    std::cout << "Attempts: " << attempts << '\n';
    return 0;
}

bool parse_guess(const std::string &text, int &guess)
{
    int index = 0;
    int value = 0;
    bool has_digit = false;

    while (index < static_cast<int>(text.size()) &&
           (text[index] == ' ' || text[index] == '\t'))
    {
        index++;
    }
    while (index < static_cast<int>(text.size()) &&
           text[index] >= '0' && text[index] <= '9')
    {
        value = value * 10 + (text[index] - '0');
        has_digit = true;
        index++;
    }
    while (index < static_cast<int>(text.size()) &&
           (text[index] == ' ' || text[index] == '\t' || text[index] == '\r'))
    {
        index++;
    }

    if (!has_digit || index != static_cast<int>(text.size()) ||
        value < 1 || value > 100)
    {
        return false;
    }

    guess = value;
    return true;
}

bool report_guess(int guess, int secret)
{
    if (guess > secret)
    {
        std::cout << "Too high\n";
        return false;
    }
    if (guess < secret)
    {
        std::cout << "Too low\n";
        return false;
    }
    std::cout << "Correct!\n";
    return true;
}
