#include <iostream>

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    long long original = (value < 0) ? -value : value;
    long long remaining = original;
    long long reversed = 0;

    do
    {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    }
    while (remaining > 0);

    if (reversed == original)
    {
        std::cout << "The number is a palindrome.\n";
    }
    else
    {
        std::cout << "The number is not a palindrome.\n";
    }

    return 0;
}
