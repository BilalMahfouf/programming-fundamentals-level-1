#include <iostream>

bool is_prime(int number);

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (is_prime(number))
    {
        std::cout << "The number is prime.\n";
    }
    else
    {
        std::cout << "The number is not prime.\n";
    }

    return 0;
}

bool is_prime(int number)
{
    if (number <= 1)
    {
        return false;
    }

    for (int divisor = 2; divisor <= number / divisor; ++divisor)
    {
        if (number % divisor == 0)
        {
            return false;
        }
    }
    return true;
}
