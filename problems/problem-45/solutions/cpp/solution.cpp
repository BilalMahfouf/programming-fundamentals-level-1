#include <iostream>
#include <string>
#include <cctype>

bool is_word_character(char character)
{
    return !std::isspace(static_cast<unsigned char>(character));
}

int count_words(const std::string& text)
{
    int word_count = 0;
    bool inside_word = false;

    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        if (is_word_character(text[index]))
        {
            if (!inside_word)
            {
                word_count = word_count + 1;
                inside_word = true;
            }
        }
        else
        {
            inside_word = false;
        }
    }

    return word_count;
}

int main()
{
    std::string line;
    int word_count;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }

    word_count = count_words(line);
    if (word_count == 1)
    {
        std::cout << "The string has 1 word." << std::endl;
    }
    else
    {
        std::cout << "The string has " << word_count << " words." << std::endl;
    }

    return 0;
}
