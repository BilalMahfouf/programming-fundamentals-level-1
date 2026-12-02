#include <iostream>
#include <string>
#include <cctype>

void analyze_text(const std::string& text, int& uppercase, int& lowercase, int& digits, int& spaces)
{
    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        unsigned char current = static_cast<unsigned char>(text[index]);
        if (std::isupper(current))
        {
            uppercase = uppercase + 1;
        }
        else if (std::islower(current))
        {
            lowercase = lowercase + 1;
        }
        else if (std::isdigit(current))
        {
            digits = digits + 1;
        }
        else if (text[index] == ' ')
        {
            spaces = spaces + 1;
        }
    }
}

int main()
{
    std::string line;
    int uppercase = 0;
    int lowercase = 0;
    int digits = 0;
    int spaces = 0;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }
    analyze_text(line, uppercase, lowercase, digits, spaces);

    std::cout << "Uppercase: " << uppercase << std::endl;
    std::cout << "Lowercase: " << lowercase << std::endl;
    std::cout << "Digits: " << digits << std::endl;
    std::cout << "Spaces: " << spaces << std::endl;

    return 0;
}
