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
    std::getline(std::cin, line);

    std::cout << count_words(line) << std::endl;

    return 0;
}
