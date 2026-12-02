#include <iostream>

long long absolute_value(long long value);
int largest_digit(long long number);

int main()
{
    long long number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cout << "The largest digit is " << largest_digit(number) << ".\n";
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

int largest_digit(long long number)
{
    int largest = 0;
    number = absolute_value(number);

    while (number > 0)
    {
        int digit = static_cast<int>(number % 10);

        if (digit > largest)
        {
            largest = digit;
        }
        number /= 10;
    }

    return largest;
}
