#include <iostream>
#include <limits>
#include <string>

int main()
{
    while (true)
    {
        std::cout << "Enter a positive integer: ";

        std::string token;
        if (!(std::cin >> token))
        {
            if (std::cin.eof())
            {
                return 1;
            }
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        std::size_t start = (token[0] == '-' || token[0] == '+') ? 1 : 0;
        long long value = 0;
        bool numeric = start < token.size();

        if (numeric)
        {
            for (std::size_t i = start; i < token.size(); ++i)
            {
                if (token[i] < '0' || token[i] > '9')
                {
                    numeric = false;
                    break;
                }
                value = value * 10 + (token[i] - '0');
                if (value > std::numeric_limits<int>::max())
                {
                    numeric = false;
                    break;
                }
            }
        }

        if (numeric && token[0] != '-' && value > 0)
        {
            std::cout << "The positive integer is " << value << ".\n";
            break;
        }
    }

    return 0;
}
