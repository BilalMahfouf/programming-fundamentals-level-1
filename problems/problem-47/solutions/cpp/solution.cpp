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
    std::getline(std::cin, line);

    std::cout << remove_spaces(line) << std::endl;

    return 0;
}
