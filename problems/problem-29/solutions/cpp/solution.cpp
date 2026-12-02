#include <iostream>

long long absolute_value(long long value);
int count_digit_occurrences(long long number, int digit);

int main()
{
    long long number = 0;
    int digit = 0;

    std::cout << "Enter a number: ";
    std::cin >> number;
    std::cout << "Enter the digit to count: ";
    std::cin >> digit;
    std::cout << "The digit " << digit << " appears "
              << count_digit_occurrences(number, digit) << " times.\n";

    return 0;
}

long long absolute_value(long long value)
{
    if (value < 0)
    {
        return -value;
    }
    return value;
}

int count_digit_occurrences(long long number, int digit)
{
    int count = 0;
    number = absolute_value(number);

    if (number == 0 && digit == 0)
    {
        return 1;
    }

    while (number > 0)
    {
        if (static_cast<int>(number % 10) == digit)
        {
            ++count;
        }
        number /= 10;
    }

    return count;
}
