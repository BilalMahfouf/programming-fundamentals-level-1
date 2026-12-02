#include <iostream>

int main()
{
    int first = 0;
    int second = 0;
    std::cout << "Enter the first number: ";
    std::cin >> first;
    std::cout << "Enter the second number: ";
    std::cin >> second;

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

    std::cout << "The GCD is " << greatest_common_divisor << ".\n";

    return 0;
}
