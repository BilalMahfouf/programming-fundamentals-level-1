#include <iostream>
#include <string>

bool is_valid_binary(const std::string &text);
unsigned long long binary_to_decimal(const std::string &text);

int main()
{
    std::string line;

    std::cout << "Enter a binary number: ";
    if (!std::getline(std::cin, line)) {
        return 1;
    }
    if (!line.empty() && line[line.size() - 1] == '\r') {
        line = line.substr(0, line.size() - 1);
    }

    if (is_valid_binary(line)) {
        std::cout << "The decimal value is " << binary_to_decimal(line) << ".\n";
    } else {
        std::cout << "Invalid input.\n";
    }

    return 0;
}

bool is_valid_binary(const std::string &text)
{
    if (text.empty()) {
        return false;
    }

    for (int index = 0; index < static_cast<int>(text.size()); ++index)
    {
        if (text[index] != '0' && text[index] != '1') {
            return false;
        }
    }

    return true;
}

unsigned long long binary_to_decimal(const std::string &text)
{
    unsigned long long value = 0;

    for (int index = 0; index < static_cast<int>(text.size()); ++index)
    {
        value = value * 2 + static_cast<unsigned long long>(text[index] - '0');
    }

    return value;
}
