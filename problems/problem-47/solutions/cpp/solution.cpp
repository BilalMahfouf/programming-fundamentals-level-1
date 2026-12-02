#include <iostream>
#include <string>

std::string remove_spaces(const std::string& text)
{
    std::string result = "";
    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        if (text[index] != ' ')
        {
            result = result + text[index];
        }
    }
    return result;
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

    std::string cleaned = remove_spaces(line);
    if (!cleaned.empty())
    {
        std::cout << "The string without spaces is " << cleaned << "." << std::endl;
    }
    else
    {
        std::cout << "The string without spaces is empty." << std::endl;
    }

    return 0;
}
