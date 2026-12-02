#include <iostream>

int sum_proper_divisors(int number);

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (sum_proper_divisors(number) == number)
    {
        std::cout << "The number is perfect.\n";
    }
    else
    {
        std::cout << "The number is not perfect.\n";
    }

    return 0;
}

int sum_proper_divisors(int number)
{
    int total = 0;

    for (int divisor = 1; divisor <= number / 2; ++divisor)
    {
        if (number % divisor == 0)
        {
            total += divisor;
        }
    }

    return total;
}
