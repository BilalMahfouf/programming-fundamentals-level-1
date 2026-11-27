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
    std::getline(std::cin, line);

    if (is_palindrome(line))
    {
        std::cout << "Palindrome" << std::endl;
    }
    else
    {
        std::cout << "Not a palindrome" << std::endl;
    }

    return 0;
}
