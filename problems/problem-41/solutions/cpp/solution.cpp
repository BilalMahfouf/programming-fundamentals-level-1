#include <iostream>
#include <string>

int count_characters(const std::string& text)
{
    int count = 0;
    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        count = count + 1;
    }
    return count;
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

    std::cout << "The string length is " << count_characters(line) << "." << std::endl;

    return 0;
}
