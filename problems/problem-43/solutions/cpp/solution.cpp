#include <iostream>
#include <string>

std::string reverse_text(const std::string& text)
{
    std::string reversed_text = "";
    for (int index = (int)text.length() - 1; index >= 0; index = index - 1)
    {
        reversed_text = reversed_text + text[index];
    }
    return reversed_text;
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

    std::string reversed = reverse_text(line);
    if (!reversed.empty())
    {
        std::cout << "The reversed string is " << reversed << "." << std::endl;
    }
    else
    {
        std::cout << "The reversed string is empty." << std::endl;
    }

    return 0;
}
