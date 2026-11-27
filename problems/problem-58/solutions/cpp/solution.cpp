#include <iostream>
#include <string>
#include <vector>

static const std::vector<std::string> QUESTIONS = {
    "Question 1: What is 7 + 5?",
    "Question 2: How many days are in a week?",
    "Question 3: What is the capital of France?"
};

static const std::vector<std::vector<std::string>> OPTIONS = {
    {"A. 10", "B. 11", "C. 12", "D. 13"},
    {"A. 5", "B. 6", "C. 7", "D. 8"},
    {"A. Berlin", "B. Madrid", "C. London", "D. Paris"}
};

static const std::vector<std::string> CORRECT_ANSWERS = {"C", "C", "D"};

bool read_inline_line(const std::string &prompt, std::string &line)
{
    std::cout << prompt;
    return static_cast<bool>(std::getline(std::cin, line));
}

void print_question(int index)
{
    std::cout << QUESTIONS[index] << "\n";
    for (size_t option = 0; option < OPTIONS[index].size(); option++) {
        std::cout << OPTIONS[index][option] << "\n";
    }
}

bool read_answer(std::string &answer)
{
    while (true) {
        if (!read_inline_line("Enter answer (A/B/C/D): ", answer)) {
            return false;
        }
        if (answer == "A" || answer == "B" || answer == "C" || answer == "D") {
            return true;
        }
        std::cout << "Invalid answer.\n";
    }
}

void run_quiz()
{
    int score = 0;

    for (int index = 0; index < 3; index++) {
        std::string answer;
        print_question(index);
        if (!read_answer(answer)) {
            return;
        }
        if (answer == CORRECT_ANSWERS[index]) {
            std::cout << "Correct!\n";
            score++;
        } else {
            std::cout << "Wrong!\n";
        }
    }
    std::cout << "Score: " << score << "/3\n";
}

int main()
{
    run_quiz();
    return 0;
}
