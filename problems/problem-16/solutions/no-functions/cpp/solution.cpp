#include <iostream>

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    if (value < 0)
    {
        value = -value;
    }

    int digit_count = 0;
    if (value == 0)
    {
        digit_count = 1;
    }
    else
    {
        while (value > 0)
        {
            ++digit_count;
            value /= 10;
        }
    }

    std::cout << "The number has " << digit_count << " digits.\n";

    return 0;
}
