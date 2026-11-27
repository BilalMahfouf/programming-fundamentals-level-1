#include <iostream>

int sum_proper_divisors(int number);

int main()
{
    int number = 0;
    std::cin >> number;

    if (sum_proper_divisors(number) == number)
    {
        std::cout << "Perfect\n";
    }
    else
    {
        std::cout << "Not a perfect number\n";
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
