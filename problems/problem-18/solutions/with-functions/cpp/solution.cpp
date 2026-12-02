#include <iostream>

bool is_palindrome(long long value);

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    if (is_palindrome(value))
    {
        std::cout << "The number is a palindrome.\n";
    }
    else
    {
        std::cout << "The number is not a palindrome.\n";
    }

    return 0;
}

bool is_palindrome(long long value)
{
    long long original = (value < 0) ? -value : value;
    long long remaining = original;
    long long reversed = 0;

    do
    {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    }
    while (remaining > 0);

    return reversed == original;
}
