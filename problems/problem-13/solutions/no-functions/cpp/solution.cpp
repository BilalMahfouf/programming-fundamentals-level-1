#include <iostream>

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cout << "The multiplication table for " << number << " is:\n";
    for (int multiplier = 1; multiplier <= 10; ++multiplier)
    {
        std::cout << number << " x " << multiplier << " = "
                  << number * multiplier << '\n';
    }

    return 0;
}
