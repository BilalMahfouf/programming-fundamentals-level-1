#include <iostream>

int count_digits(int number);
int integer_power(int base, int exponent);
int digit_power_sum(int number, int power);

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    if (digit_power_sum(number, count_digits(number)) == number)
    {
        std::cout << "The number is an Armstrong number.\n";
    }
    else
    {
        std::cout << "The number is not an Armstrong number.\n";
    }

    return 0;
}

int count_digits(int number)
{
    int digits = 1;

    while (number >= 10)
    {
        number /= 10;
        ++digits;
    }

    return digits;
}

int integer_power(int base, int exponent)
{
    int result = 1;

    for (int index = 0; index < exponent; ++index)
    {
        result *= base;
    }

    return result;
}

int digit_power_sum(int number, int power)
{
    int total = 0;

    while (number > 0)
    {
        int digit = number % 10;
        total += integer_power(digit, power);
        number /= 10;
    }

    return total;
}
