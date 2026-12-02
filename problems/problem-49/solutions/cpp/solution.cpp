#include <iostream>
#include <string>
#include <iomanip>
#include <cctype>

bool is_word_character(char character)
{
    return !std::isspace(static_cast<unsigned char>(character));
}

void analyze_words(const std::string& text, int& word_count, int& longest_word, double& average)
{
    int total_length = 0;
    int current_length = 0;

    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        if (is_word_character(text[index]))
        {
            if (current_length == 0)
            {
                word_count = word_count + 1;
            }
            current_length = current_length + 1;
        }
        else
        {
            if (current_length > 0)
            {
                if (current_length > longest_word)
                {
                    longest_word = current_length;
                }
                total_length = total_length + current_length;
                current_length = 0;
            }
        }
    }

    if (current_length > 0)
    {
        if (current_length > longest_word)
        {
            longest_word = current_length;
        }
        total_length = total_length + current_length;
    }

    if (word_count == 0)
    {
        average = 0.0;
    }
    else
    {
        average = (double)total_length / word_count;
    }
}

int main()
{
    std::string line;
    int word_count = 0;
    int longest_word = 0;
    double average = 0.0;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }
    analyze_words(line, word_count, longest_word, average);

    std::cout << "Words: " << word_count << std::endl;
    std::cout << "Longest word length: " << longest_word << std::endl;
    std::cout << "Average word length: " << std::fixed << std::setprecision(1) << average << std::endl;

    return 0;
}
