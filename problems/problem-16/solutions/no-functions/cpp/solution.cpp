#include <iostream>

int main()
{
    long long value = 0;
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

    std::cout << digit_count << '\n';

    return 0;
}
