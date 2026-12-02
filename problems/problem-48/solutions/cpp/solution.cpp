#include <iostream>
#include <string>

int find_pattern(const std::string& text, const std::string& pattern)
{
    int text_length = (int)text.length();
    int pattern_length = (int)pattern.length();

    if (pattern_length == 0)
    {
        return 0;
    }

    for (int start = 0; start <= text_length - pattern_length; start = start + 1)
    {
        bool match = true;
        for (int offset = 0; offset < pattern_length; offset = offset + 1)
        {
            if (text[start + offset] != pattern[offset])
            {
                match = false;
                break;
            }
        }
        if (match)
        {
            return start;
        }
    }

    return -1;
}

int main()
{
    std::string line;
    std::string pattern;

    std::cout << "Enter a line of text: ";
    std::getline(std::cin, line);
    if (!line.empty() && line.back() == '\r')
    {
        line.pop_back();
    }

    std::cout << "Enter the word to find: ";
    std::getline(std::cin, pattern);
    if (!pattern.empty() && pattern.back() == '\r')
    {
        pattern.pop_back();
    }

    int index = find_pattern(line, pattern);

    if (index == -1)
    {
        std::cout << "Not found." << std::endl;
    }
    else
    {
        std::cout << "Found at index " << index << "." << std::endl;
    }

    return 0;
}
