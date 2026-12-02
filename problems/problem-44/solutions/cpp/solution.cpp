#include <iostream>
#include <string>

bool is_palindrome(const std::string& text)
{
    int left = 0;
    int right = (int)text.length() - 1;

    while (left < right)
    {
        if (text[left] != text[right])
        {
            return false;
        }
        left = left + 1;
        right = right - 1;
    }

    return true;
}

int main()
{
    std::string line;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }

    if (is_palindrome(line))
    {
        std::cout << "The string is a palindrome." << std::endl;
    }
    else
    {
        std::cout << "The string is not a palindrome." << std::endl;
    }

    return 0;
}
