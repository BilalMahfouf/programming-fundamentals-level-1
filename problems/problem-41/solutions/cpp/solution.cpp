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
    std::getline(std::cin, line);

    std::cout << count_characters(line) << std::endl;

    return 0;
}
