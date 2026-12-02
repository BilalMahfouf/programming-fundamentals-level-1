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
    int count;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }

    std::cout << "Enter a character: ";
    std::getline(std::cin, search_line);
    if (!search_line.empty() && search_line.back() == '\r')
    {
        search_line.pop_back();
    }

    char search_char = search_line.empty() ? '\0' : search_line[0];
    count = count_occurrences(line, search_char);
    if (count == 1)
    {
        std::cout << "The character " << search_char << " appears 1 time." << std::endl;
    }
    else
    {
        std::cout << "The character " << search_char << " appears " << count << " times." << std::endl;
    }

    return 0;
}
