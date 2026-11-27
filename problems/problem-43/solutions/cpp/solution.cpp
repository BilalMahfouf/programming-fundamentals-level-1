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
    std::getline(std::cin, line);

    std::cout << reverse_text(line) << std::endl;

    return 0;
}
