#include <iostream>

int count_digits(long long value);

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    std::cout << "The number has " << count_digits(value) << " digits.\n";

    return 0;
}

int count_digits(long long value)
{
    if (value < 0)
    {
        value = -value;
    }

    if (value == 0)
    {
        return 1;
    }

    int digit_count = 0;
    while (value > 0)
    {
        ++digit_count;
        value /= 10;
    }
    return digit_count;
}
