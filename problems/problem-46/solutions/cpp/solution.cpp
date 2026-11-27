#include <iostream>
#include <string>

int count_occurrences(const std::string& text, char search_char)
{
    int count = 0;
    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        if (text[index] == search_char)
        {
            count = count + 1;
        }
    }
    return count;
}

int main()
{
    std::string line;
    std::string search_line;

    std::getline(std::cin, line);
    std::getline(std::cin, search_line);

    char search_char = search_line.empty() ? '\0' : search_line[0];
    std::cout << count_occurrences(line, search_char) << std::endl;

    return 0;
}
