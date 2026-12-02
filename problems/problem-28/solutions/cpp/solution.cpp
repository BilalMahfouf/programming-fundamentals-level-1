#include <iostream>

bool is_prime(int number);

int main()
{
    int start = 0;
    int end = 0;

    std::cout << "Enter the start: ";
    std::cin >> start;
    std::cout << "Enter the end: ";
    std::cin >> end;

    std::cout << "The prime numbers in the range are:\n";
    for (int value = start; value <= end; ++value)
    {
        if (is_prime(value))
        {
            std::cout << value << '\n';
        }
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
