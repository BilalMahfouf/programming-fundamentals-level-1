#include <iostream>
#include <string>
#include <cctype>

bool is_vowel(char character)
{
    char lower_character = static_cast<char>(std::tolower(static_cast<unsigned char>(character)));
    return lower_character == 'a' || lower_character == 'e' ||
           lower_character == 'i' || lower_character == 'o' ||
           lower_character == 'u';
}

void count_letters(const std::string& text, int& vowels, int& consonants)
{
    for (std::size_t index = 0; index < text.length(); index = index + 1)
    {
        unsigned char current = static_cast<unsigned char>(text[index]);
        if (std::isalpha(current))
        {
            if (is_vowel(text[index]))
            {
                vowels = vowels + 1;
            }
            else
            {
                consonants = consonants + 1;
            }
        }
    }
}

int main()
{
    std::string line;
    int vowels = 0;
    int consonants = 0;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }
    count_letters(line, vowels, consonants);

    std::cout << "Vowels: " << vowels << std::endl;
    std::cout << "Consonants: " << consonants << std::endl;

    return 0;
}
