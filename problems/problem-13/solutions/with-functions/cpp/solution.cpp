#include <iostream>

void print_multiplication_table(int number);

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cout << "The multiplication table for " << number << " is:\n";
    print_multiplication_table(number);

    return 0;
}

void print_multiplication_table(int number)
{
    for (int multiplier = 1; multiplier <= 10; ++multiplier)
    {
        std::cout << number << " x " << multiplier << " = "
                  << number * multiplier << '\n';
    }
}
