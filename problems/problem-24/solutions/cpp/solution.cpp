#include <iostream>

long long absolute_value(long long value);
void sum_digits_by_parity(long long number, int &even_sum, int &odd_sum);

int main()
{
    long long number = 0;
    int even_sum = 0;
    int odd_sum = 0;

    std::cout << "Enter a number: ";
    std::cin >> number;
    sum_digits_by_parity(number, even_sum, odd_sum);

    std::cout << "Even digit sum: " << even_sum << '\n';
    std::cout << "Odd digit sum: " << odd_sum << '\n';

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

void sum_digits_by_parity(long long number, int &even_sum, int &odd_sum)
{
    even_sum = 0;
    odd_sum = 0;
    number = absolute_value(number);

    while (number > 0)
    {
        int digit = static_cast<int>(number % 10);

        if (digit % 2 == 0)
        {
            even_sum += digit;
        }
        else
        {
            odd_sum += digit;
        }
        number /= 10;
    }
}
