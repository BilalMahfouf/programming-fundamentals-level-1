#include <iostream>

int main()
{
    int number = 0;
    std::cin >> number;

    for (int multiplier = 1; multiplier <= 10; ++multiplier)
    {
        std::cout << number << " x " << multiplier << " = "
                  << number * multiplier << '\n';
    }

    return 0;
}
