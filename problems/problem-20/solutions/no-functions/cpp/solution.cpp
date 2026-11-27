#include <iostream>

int main()
{
    int first = 0;
    int second = 0;
    std::cin >> first >> second;

    int smaller = (first < second) ? first : second;
    int greatest_common_divisor = 1;

    for (int candidate = smaller; candidate >= 1; --candidate)
    {
        if (first % candidate == 0 && second % candidate == 0)
        {
            greatest_common_divisor = candidate;
            break;
        }
    }

    std::cout << greatest_common_divisor << '\n';

    return 0;
}
