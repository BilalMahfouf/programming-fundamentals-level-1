#include <iostream>
#include <string>

bool read_inline_line(const std::string &prompt, std::string &line)
{
    std::cout << prompt;
    return static_cast<bool>(std::getline(std::cin, line));
}

bool contains_uppercase(const std::string &text)
{
    for (size_t index = 0; index < text.size(); index++) {
        if (text[index] >= 'A' && text[index] <= 'Z') {
            return true;
        }
    }
    return false;
}

bool contains_lowercase(const std::string &text)
{
    for (size_t index = 0; index < text.size(); index++) {
        if (text[index] >= 'a' && text[index] <= 'z') {
            return true;
        }
    }
    return false;
}

bool contains_digit(const std::string &text)
{
    for (size_t index = 0; index < text.size(); index++) {
        if (text[index] >= '0' && text[index] <= '9') {
            return true;
        }
    }
    return false;
}

void validate_password(const std::string &password)
{
    bool all_rules_passed = true;

    if (password.length() < 8) {
        std::cout << "Password must be at least 8 characters long.\n";
        all_rules_passed = false;
    }
    if (!contains_uppercase(password)) {
        std::cout << "Password must contain an uppercase letter.\n";
        all_rules_passed = false;
    }
    if (!contains_lowercase(password)) {
        std::cout << "Password must contain a lowercase letter.\n";
        all_rules_passed = false;
    }
    if (!contains_digit(password)) {
        std::cout << "Password must contain a digit.\n";
        all_rules_passed = false;
    }
    if (all_rules_passed) {
        std::cout << "Valid password.\n";
    }
}

int main()
{
    std::string password;

    if (!read_inline_line("Enter password: ", password)) {
        return 0;
    }
    validate_password(password);
    return 0;
}
